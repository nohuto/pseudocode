/*
 * XREFs of TcpGetTcbConnectionParameters @ 0x1C0135184
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001254 (TcpTcbProcessNotificationChannelSetupRequest.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C008CC38 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C008D5BC (_InetFindAndReferenceCompartmentAf.c)
 *     InetFindAndReferenceAf @ 0x1C008D60C (InetFindAndReferenceAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C008EA08 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00BF2DC (TcpFindAndReferenceTcbHelper.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpGetTcbConnectionParameters(SOCKADDR_IN6 *a1, _QWORD *a2, _QWORD *a3)
{
  ADDRESS_FAMILY sin6_family; // dx
  __int64 v5; // rbx
  int ThreadObjectCompartmentId; // eax
  int *v8; // rax
  __int64 v9; // r14
  unsigned int v10; // edi
  _QWORD *v11; // rcx
  __int64 v12; // r12
  __int64 v13; // rsi
  __int64 v14; // rax
  KIRQL v15; // al
  USHORT sin6_port; // r8
  _LIST_ENTRY **v17; // rax
  __int64 v18; // r15
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  __int64 *v21; // r10
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  USHORT v25; // [rsp+20h] [rbp-E0h]
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  _LIST_ENTRY **v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v30[3]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v31[3]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v32[3]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v33[3]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v34; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v35; // [rsp+D8h] [rbp-28h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  __int64 v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v39; // [rsp+100h] [rbp+0h]
  __int64 v40; // [rsp+110h] [rbp+10h]
  __int128 v41; // [rsp+118h] [rbp+18h]
  __int64 v42; // [rsp+128h] [rbp+28h] BYREF
  __int128 v43; // [rsp+130h] [rbp+30h]
  __int64 v44; // [rsp+140h] [rbp+40h]
  __int128 v45; // [rsp+148h] [rbp+48h]
  KIRQL NewIrql; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD *v47; // [rsp+1A8h] [rbp+A8h]
  _QWORD *v48; // [rsp+1B0h] [rbp+B0h]
  __int64 v49; // [rsp+1B8h] [rbp+B8h] BYREF

  v48 = a3;
  v47 = a2;
  sin6_family = a1->sin6_family;
  v28 = 0LL;
  v5 = InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
  if ( !v5 )
    return 3221225659LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v8 = (int *)InetFindAndReferenceCompartmentAf(v5, ThreadObjectCompartmentId);
  v9 = (__int64)v8;
  if ( v8 )
  {
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (int)&TcpInetTransport,
                v5,
                v8,
                0,
                a1,
                (__int64)&v49,
                (__int64)&NewIrql,
                &v27,
                &v29) >= 0 )
    {
      v12 = v29;
      if ( v29 )
      {
        v13 = v27;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    v9,
                    v49,
                    v27,
                    NewIrql,
                    (__int16 *)&a1[1],
                    &v26,
                    &v28) >= 0 )
        {
          v15 = KfRaiseIrql(2u);
          sin6_port = a1->sin6_port;
          v25 = a1[1].sin6_port;
          NewIrql = v15;
          v17 = TcpFindAndReferenceTcbHelper(v26, v12, sin6_port, v28, v25);
          v18 = (__int64)v17;
          if ( v17 )
          {
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v17);
            if ( (*(_DWORD *)(v18 + 116) & 4) != 0 )
            {
              v19 = v48;
              *v47 = *(_QWORD *)(**(_QWORD **)(v18 + 24) + 8LL);
              *v19 = *(_QWORD *)(v18 + 16);
              CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)(v18 + 16) + 16LL), 1);
              v20 = *(_QWORD *)(v18 + 16);
              v37 = 0LL;
              v35 = 0LL;
              v34 = *(_QWORD *)(v20 + 40);
              v36 = *v21;
              (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v20 + 48) + 208LL))(&v34);
              v10 = 0;
            }
            else
            {
              v10 = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v18);
            TcpDereferenceTcb(v18);
          }
          else
          {
            v10 = -1073741275;
          }
          KeLowerIrql(NewIrql);
          v42 = *(_QWORD *)(v13 + 40);
          v22 = *(_QWORD *)(v13 + 48);
          v43 = 0LL;
          v44 = v12;
          v45 = 0LL;
          (*(void (__fastcall **)(__int64 *))(v22 + 160))(&v42);
          if ( v26 != v13 )
            InetDereferenceAf(v26);
          if ( v13 != v5 )
            InetDereferenceAf(v13);
          v23 = *(_QWORD *)(v5 + 40);
          v33[2] = 0LL;
          v33[0] = v23;
          v24 = *(_QWORD *)(v5 + 48);
          v33[1] = v9;
          (*(void (__fastcall **)(_QWORD *))(v24 + 232))(v33);
          goto LABEL_27;
        }
        v38 = *(_QWORD *)(v13 + 40);
        v14 = *(_QWORD *)(v13 + 48);
        v39 = 0LL;
        v40 = v12;
        v41 = 0LL;
        (*(void (__fastcall **)(__int64 *))(v14 + 160))(&v38);
        if ( v13 != v5 )
          InetDereferenceAf(v13);
        v11 = v32;
        v32[0] = *(_QWORD *)(v5 + 40);
        v32[2] = 0LL;
        v32[1] = v9;
      }
      else
      {
        if ( v27 != v5 )
          InetDereferenceAf(v27);
        v11 = v31;
        v31[0] = *(_QWORD *)(v5 + 40);
        v31[2] = 0LL;
        v31[1] = v9;
      }
    }
    else
    {
      v11 = v30;
      v30[0] = *(_QWORD *)(v5 + 40);
      v30[2] = 0LL;
      v30[1] = v9;
    }
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v5 + 48) + 232LL))(v11);
    v10 = -1073741305;
  }
  else
  {
    v10 = -1073741564;
  }
LABEL_27:
  InetDereferenceAf(v5);
  return v10;
}
