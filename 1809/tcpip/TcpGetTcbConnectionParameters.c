/*
 * XREFs of TcpGetTcbConnectionParameters @ 0x1C0132708
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C013C904 (TcpTcbProcessNotificationChannelSetupRequest.c)
 * Callees:
 *     _InetFindAndReferenceCompartmentAf @ 0x1C005DC04 (_InetFindAndReferenceCompartmentAf.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C005DF40 (TcpFindAndReferenceTcbHelper.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C005E234 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C005E2CC (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetFindAndReferenceAf @ 0x1C005E550 (InetFindAndReferenceAf.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall TcpGetTcbConnectionParameters(SOCKADDR_IN6 *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int16 sin6_family; // dx
  unsigned int v5; // edi
  __int64 v6; // rsi
  int ThreadObjectCompartmentId; // eax
  int *v9; // rax
  __int64 v10; // r15
  _QWORD *v11; // rcx
  __int64 v12; // r12
  __int64 v13; // r14
  __int64 v14; // rax
  KIRQL v15; // al
  __int16 sin6_port; // r8
  _LIST_ENTRY **v17; // rax
  __int64 v18; // r13
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v26[3]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v27[3]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v28[3]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v29[3]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v30[5]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v31[6]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v32[15]; // [rsp+128h] [rbp+28h] BYREF
  KIRQL NewIrql; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD *v34; // [rsp+1B8h] [rbp+B8h]
  _QWORD *v35; // [rsp+1C0h] [rbp+C0h]
  __int16 v36; // [rsp+1C8h] [rbp+C8h] BYREF

  v35 = a3;
  v34 = a2;
  sin6_family = a1->sin6_family;
  v5 = 0;
  v24 = 0LL;
  v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
  if ( !v6 )
    return 3221225659LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v9 = (int *)InetFindAndReferenceCompartmentAf(v6, ThreadObjectCompartmentId);
  v10 = (__int64)v9;
  if ( v9 )
  {
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (int)&TcpInetTransport,
                v6,
                v9,
                0,
                a1,
                (__int64)&v36,
                (__int64)&NewIrql,
                &v23,
                &v25) >= 0 )
    {
      v12 = v25;
      if ( v25 )
      {
        v13 = v23;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    v10,
                    v36,
                    v23,
                    NewIrql,
                    (__int16 *)&a1[1],
                    &v22,
                    &v24) >= 0 )
        {
          v15 = KfRaiseIrql(2u);
          sin6_port = a1->sin6_port;
          NewIrql = v15;
          v17 = TcpFindAndReferenceTcbHelper(v22, v12, sin6_port, v24, a1[1].sin6_port);
          v18 = (__int64)v17;
          if ( v17 )
          {
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v17);
            if ( (*(_DWORD *)(v18 + 116) & 4) != 0 )
            {
              *v34 = *(_QWORD *)(**(_QWORD **)(v18 + 24) + 8LL);
              *v35 = *(_QWORD *)(v18 + 16);
              CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)(v18 + 16) + 16LL), 1);
              v19 = *(_QWORD *)(v18 + 16);
              memset(v30, 0, sizeof(v30));
              v30[0] = *(_QWORD *)(v19 + 40);
              v30[3] = *v34;
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v19 + 48) + 208LL))(v30);
            }
            else
            {
              v5 = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v18);
            TcpDereferenceTcb(v18);
          }
          else
          {
            v5 = -1073741275;
          }
          KeLowerIrql(NewIrql);
          memset(v32, 0, 0x30uLL);
          v32[0] = *(_QWORD *)(v13 + 40);
          v20 = *(_QWORD *)(v13 + 48);
          v32[3] = v12;
          (*(void (__fastcall **)(_QWORD *))(v20 + 160))(v32);
          if ( v22 != v13 )
            InetDereferenceAf(v22);
          if ( v13 != v6 )
            InetDereferenceAf(v13);
          v29[0] = *(_QWORD *)(v6 + 40);
          v21 = *(_QWORD *)(v6 + 48);
          v29[2] = 0LL;
          v29[1] = v10;
          (*(void (__fastcall **)(_QWORD *))(v21 + 232))(v29);
          goto LABEL_27;
        }
        memset(v31, 0, sizeof(v31));
        v31[0] = *(_QWORD *)(v13 + 40);
        v14 = *(_QWORD *)(v13 + 48);
        v31[3] = v12;
        (*(void (__fastcall **)(_QWORD *))(v14 + 160))(v31);
        if ( v13 != v6 )
          InetDereferenceAf(v13);
        v28[1] = v10;
        v28[2] = 0LL;
        v11 = v28;
        v28[0] = *(_QWORD *)(v6 + 40);
      }
      else
      {
        if ( v23 != v6 )
          InetDereferenceAf(v23);
        v27[1] = v10;
        v27[2] = 0LL;
        v11 = v27;
        v27[0] = *(_QWORD *)(v6 + 40);
      }
    }
    else
    {
      v26[1] = v10;
      v26[2] = 0LL;
      v11 = v26;
      v26[0] = *(_QWORD *)(v6 + 40);
    }
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 48) + 232LL))(v11);
    v5 = -1073741305;
  }
  else
  {
    v5 = -1073741564;
  }
LABEL_27:
  InetDereferenceAf(v6);
  return v5;
}
