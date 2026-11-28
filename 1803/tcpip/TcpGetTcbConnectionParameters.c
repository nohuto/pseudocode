/*
 * XREFs of TcpGetTcbConnectionParameters @ 0x1C00EC284
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001C50 (TcpTcbProcessNotificationChannelSetupRequest.c)
 * Callees:
 *     TcpFindAndReferenceTcbHelper @ 0x1C006A9D4 (TcpFindAndReferenceTcbHelper.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C006C258 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C006C338 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C006C5BC (_InetFindAndReferenceCompartmentAf.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall TcpGetTcbConnectionParameters(SOCKADDR_IN6 *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int16 sin6_family; // dx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // r8
  int ThreadObjectCompartmentId; // eax
  int *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r15
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // r12
  __int64 v17; // r14
  __int64 v18; // rax
  __int64 v19; // rdx
  KIRQL v20; // al
  __int16 sin6_port; // r8
  _LIST_ENTRY **v22; // rax
  __int64 v23; // r13
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v32[3]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v33[3]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v34[3]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v35[3]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v36[5]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v37[6]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v38[15]; // [rsp+128h] [rbp+28h] BYREF
  KIRQL NewIrql; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD *v40; // [rsp+1B8h] [rbp+B8h]
  _QWORD *v41; // [rsp+1C0h] [rbp+C0h]
  __int16 v42; // [rsp+1C8h] [rbp+C8h] BYREF

  v41 = a3;
  v40 = a2;
  sin6_family = a1->sin6_family;
  v5 = 0;
  v30 = 0LL;
  v7 = InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
  if ( !v7 )
    return 3221225659LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v6, v8);
  v11 = (int *)InetFindAndReferenceCompartmentAf(v7, ThreadObjectCompartmentId);
  v13 = (__int64)v11;
  if ( v11 )
  {
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (int)&TcpInetTransport,
                v7,
                v11,
                0,
                a1,
                (__int64)&v42,
                (__int64)&NewIrql,
                &v29,
                &v31) >= 0 )
    {
      v16 = v31;
      if ( v31 )
      {
        v17 = v29;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    v13,
                    v42,
                    v29,
                    NewIrql,
                    (__int16 *)&a1[1],
                    &v28,
                    &v30) >= 0 )
        {
          v20 = KfRaiseIrql(2u);
          sin6_port = a1->sin6_port;
          NewIrql = v20;
          v22 = TcpFindAndReferenceTcbHelper(v28, v16, sin6_port, v30, a1[1].sin6_port);
          v23 = (__int64)v22;
          if ( v22 )
          {
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v22);
            if ( (*(_DWORD *)(v23 + 116) & 4) != 0 )
            {
              *v40 = *(_QWORD *)(**(_QWORD **)(v23 + 24) + 8LL);
              *v41 = *(_QWORD *)(v23 + 16);
              CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)(v23 + 16) + 16LL), 1);
              v24 = *(_QWORD *)(v23 + 16);
              memset(v36, 0, sizeof(v36));
              v36[0] = *(_QWORD *)(v24 + 40);
              v36[3] = *v40;
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v24 + 48) + 232LL))(v36);
            }
            else
            {
              v5 = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v23);
            TcpDereferenceTcb(v23);
          }
          else
          {
            v5 = -1073741275;
          }
          KeLowerIrql(NewIrql);
          memset(v38, 0, 0x30uLL);
          v38[0] = *(_QWORD *)(v17 + 40);
          v25 = *(_QWORD *)(v17 + 48);
          v38[3] = v16;
          (*(void (__fastcall **)(_QWORD *))(v25 + 184))(v38);
          if ( v28 != v17 )
            InetDereferenceAf(v28, v26);
          if ( v17 != v7 )
            InetDereferenceAf(v17, v26);
          v35[0] = *(_QWORD *)(v7 + 40);
          v27 = *(_QWORD *)(v7 + 48);
          v35[2] = 0LL;
          v35[1] = v13;
          (*(void (__fastcall **)(_QWORD *))(v27 + 256))(v35);
          goto LABEL_27;
        }
        memset(v37, 0, sizeof(v37));
        v37[0] = *(_QWORD *)(v17 + 40);
        v18 = *(_QWORD *)(v17 + 48);
        v37[3] = v16;
        (*(void (__fastcall **)(_QWORD *))(v18 + 184))(v37);
        if ( v17 != v7 )
          InetDereferenceAf(v17, v19);
        v34[1] = v13;
        v34[2] = 0LL;
        v15 = v34;
        v34[0] = *(_QWORD *)(v7 + 40);
      }
      else
      {
        if ( v29 != v7 )
          InetDereferenceAf(v29, v14);
        v33[1] = v13;
        v33[2] = 0LL;
        v15 = v33;
        v33[0] = *(_QWORD *)(v7 + 40);
      }
    }
    else
    {
      v32[1] = v13;
      v32[2] = 0LL;
      v15 = v32;
      v32[0] = *(_QWORD *)(v7 + 40);
    }
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v7 + 48) + 256LL))(v15);
    v5 = -1073741305;
  }
  else
  {
    v5 = -1073741564;
  }
LABEL_27:
  InetDereferenceAf(v7, v12);
  return v5;
}
