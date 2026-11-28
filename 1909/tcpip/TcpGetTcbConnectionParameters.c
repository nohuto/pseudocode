/*
 * XREFs of TcpGetTcbConnectionParameters @ 0x1C0134AF4
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001254 (TcpTcbProcessNotificationChannelSetupRequest.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     TcpDereferenceTcb @ 0x1C0065F5C (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C008E308 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C008EC8C (_InetFindAndReferenceCompartmentAf.c)
 *     InetFindAndReferenceAf @ 0x1C008ECDC (InetFindAndReferenceAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C00900D8 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00C121C (TcpFindAndReferenceTcbHelper.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpGetTcbConnectionParameters(SOCKADDR_IN6 *a1, _QWORD *a2, _QWORD *a3)
{
  ADDRESS_FAMILY sin6_family; // dx
  __int64 v5; // rdx
  __int64 v6; // rbx
  int ThreadObjectCompartmentId; // eax
  int *v9; // rax
  __int64 v10; // r14
  unsigned int v11; // edi
  _QWORD *v12; // rcx
  __int64 v13; // r12
  __int64 v14; // rsi
  __int64 v15; // rax
  KIRQL v16; // al
  USHORT sin6_port; // r8
  _LIST_ENTRY **v18; // rax
  __int64 v19; // r15
  _QWORD *v20; // rcx
  __int64 v21; // rcx
  __int64 *v22; // r10
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  USHORT v26; // [rsp+20h] [rbp-E0h]
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  _LIST_ENTRY **v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v31[3]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v32[3]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v33[3]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v34[3]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v35; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v36; // [rsp+D8h] [rbp-28h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  __int64 v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+110h] [rbp+10h]
  __int128 v42; // [rsp+118h] [rbp+18h]
  __int64 v43; // [rsp+128h] [rbp+28h] BYREF
  __int128 v44; // [rsp+130h] [rbp+30h]
  __int64 v45; // [rsp+140h] [rbp+40h]
  __int128 v46; // [rsp+148h] [rbp+48h]
  KIRQL NewIrql; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD *v48; // [rsp+1A8h] [rbp+A8h]
  _QWORD *v49; // [rsp+1B0h] [rbp+B0h]
  __int64 v50; // [rsp+1B8h] [rbp+B8h] BYREF

  v49 = a3;
  v48 = a2;
  sin6_family = a1->sin6_family;
  v29 = 0LL;
  v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
  if ( !v6 )
    return 3221225659LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v5);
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
                (__int64)&v50,
                (__int64)&NewIrql,
                &v28,
                &v30) >= 0 )
    {
      v13 = v30;
      if ( v30 )
      {
        v14 = v28;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    v10,
                    v50,
                    v28,
                    NewIrql,
                    (__int16 *)&a1[1],
                    &v27,
                    &v29) >= 0 )
        {
          v16 = KfRaiseIrql(2u);
          sin6_port = a1->sin6_port;
          v26 = a1[1].sin6_port;
          NewIrql = v16;
          v18 = TcpFindAndReferenceTcbHelper(v27, v13, sin6_port, v29, v26);
          v19 = (__int64)v18;
          if ( v18 )
          {
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v18);
            if ( (*(_DWORD *)(v19 + 116) & 4) != 0 )
            {
              v20 = v49;
              *v48 = *(_QWORD *)(**(_QWORD **)(v19 + 24) + 8LL);
              *v20 = *(_QWORD *)(v19 + 16);
              CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)(v19 + 16) + 16LL), 1);
              v21 = *(_QWORD *)(v19 + 16);
              v38 = 0LL;
              v36 = 0LL;
              v35 = *(_QWORD *)(v21 + 40);
              v37 = *v22;
              (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v21 + 48) + 208LL))(&v35);
              v11 = 0;
            }
            else
            {
              v11 = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v19);
            TcpDereferenceTcb(v19);
          }
          else
          {
            v11 = -1073741275;
          }
          KeLowerIrql(NewIrql);
          v43 = *(_QWORD *)(v14 + 40);
          v23 = *(_QWORD *)(v14 + 48);
          v44 = 0LL;
          v45 = v13;
          v46 = 0LL;
          (*(void (__fastcall **)(__int64 *))(v23 + 160))(&v43);
          if ( v27 != v14 )
            InetDereferenceAf(v27);
          if ( v14 != v6 )
            InetDereferenceAf(v14);
          v24 = *(_QWORD *)(v6 + 40);
          v34[2] = 0LL;
          v34[0] = v24;
          v25 = *(_QWORD *)(v6 + 48);
          v34[1] = v10;
          (*(void (__fastcall **)(_QWORD *))(v25 + 232))(v34);
          goto LABEL_27;
        }
        v39 = *(_QWORD *)(v14 + 40);
        v15 = *(_QWORD *)(v14 + 48);
        v40 = 0LL;
        v41 = v13;
        v42 = 0LL;
        (*(void (__fastcall **)(__int64 *))(v15 + 160))(&v39);
        if ( v14 != v6 )
          InetDereferenceAf(v14);
        v12 = v33;
        v33[0] = *(_QWORD *)(v6 + 40);
        v33[2] = 0LL;
        v33[1] = v10;
      }
      else
      {
        if ( v28 != v6 )
          InetDereferenceAf(v28);
        v12 = v32;
        v32[0] = *(_QWORD *)(v6 + 40);
        v32[2] = 0LL;
        v32[1] = v10;
      }
    }
    else
    {
      v12 = v31;
      v31[0] = *(_QWORD *)(v6 + 40);
      v31[2] = 0LL;
      v31[1] = v10;
    }
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 48) + 232LL))(v12);
    v11 = -1073741305;
  }
  else
  {
    v11 = -1073741564;
  }
LABEL_27:
  InetDereferenceAf(v6);
  return v11;
}
