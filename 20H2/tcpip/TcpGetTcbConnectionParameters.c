/*
 * XREFs of TcpGetTcbConnectionParameters @ 0x1C00F90AC
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001270 (TcpTcbProcessNotificationChannelSetupRequest.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AFA0 (TcpDereferenceTcb.c)
 *     InetFindAndReferenceAf @ 0x1C002F574 (InetFindAndReferenceAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C002F640 (_InetFindAndReferenceCompartmentAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C002F690 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C002F8E8 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C002FEB8 (TcpFindAndReferenceTcbHelper.c)
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpGetTcbConnectionParameters(SOCKADDR_IN6 *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int16 sin6_family; // dx
  __int64 v5; // rbx
  int ThreadObjectCompartmentId; // eax
  int *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r14
  unsigned int v11; // edi
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // r12
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rdx
  KIRQL v18; // al
  __int16 sin6_port; // r8
  KSPIN_LOCK *v20; // rax
  __int64 v21; // r15
  _QWORD *v22; // rcx
  __int64 v23; // rcx
  __int64 *v24; // r10
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  unsigned __int16 v29; // [rsp+20h] [rbp-E0h]
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v34[3]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v35[3]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v36[3]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v37[3]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v38; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v39; // [rsp+D8h] [rbp-28h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  __int64 v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+110h] [rbp+10h]
  __int128 v45; // [rsp+118h] [rbp+18h]
  __int64 v46; // [rsp+128h] [rbp+28h] BYREF
  __int128 v47; // [rsp+130h] [rbp+30h]
  __int64 v48; // [rsp+140h] [rbp+40h]
  __int128 v49; // [rsp+148h] [rbp+48h]
  KIRQL NewIrql; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD *v51; // [rsp+1A8h] [rbp+A8h]
  _QWORD *v52; // [rsp+1B0h] [rbp+B0h]
  __int16 v53; // [rsp+1B8h] [rbp+B8h] BYREF

  v52 = a3;
  v51 = a2;
  sin6_family = a1->sin6_family;
  v53 = 0;
  NewIrql = 0;
  v32 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  v30 = 0LL;
  v5 = InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
  if ( !v5 )
    return 3221225659LL;
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v8 = (int *)InetFindAndReferenceCompartmentAf(v5, ThreadObjectCompartmentId);
  v10 = (__int64)v8;
  if ( v8 )
  {
    if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                (int)&TcpInetTransport,
                v5,
                v8,
                0,
                a1,
                (__int64)&v53,
                (__int64)&NewIrql,
                &v31,
                &v32) >= 0 )
    {
      v14 = v32;
      if ( v32 )
      {
        v15 = v31;
        if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                    (__int64)&TcpInetTransport,
                    v10,
                    v53,
                    v31,
                    NewIrql,
                    (__int16 *)&a1[1],
                    &v30,
                    &v33) >= 0 )
        {
          v18 = KfRaiseIrql(2u);
          sin6_port = a1->sin6_port;
          v29 = a1[1].sin6_port;
          NewIrql = v18;
          v20 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(v30, v14, sin6_port, v33, v29);
          v21 = (__int64)v20;
          if ( v20 )
          {
            KeAcquireSpinLockAtDpcLevel(v20);
            if ( (*(_DWORD *)(v21 + 116) & 4) != 0 )
            {
              v22 = v52;
              *v51 = *(_QWORD *)(**(_QWORD **)(v21 + 24) + 8LL);
              *v22 = *(_QWORD *)(v21 + 16);
              CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)(v21 + 16) + 16LL), 1);
              v23 = *(_QWORD *)(v21 + 16);
              v41 = 0LL;
              v39 = 0LL;
              v38 = *(_QWORD *)(v23 + 40);
              v40 = *v24;
              (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(v23 + 48) + 200LL))(&v38);
              v11 = 0;
            }
            else
            {
              v11 = -1073741275;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v21);
            TcpDereferenceTcb(v21);
          }
          else
          {
            v11 = -1073741275;
          }
          KeLowerIrql(NewIrql);
          v46 = *(_QWORD *)(v15 + 40);
          v25 = *(_QWORD *)(v15 + 48);
          v47 = 0LL;
          v48 = v14;
          v49 = 0LL;
          (*(void (__fastcall **)(__int64 *))(v25 + 152))(&v46);
          if ( v30 != v15 )
            InetDereferenceAf(v30, v26);
          if ( v15 != v5 )
            InetDereferenceAf(v15, v26);
          v27 = *(_QWORD *)(v5 + 40);
          v37[2] = 0LL;
          v37[0] = v27;
          v28 = *(_QWORD *)(v5 + 48);
          v37[1] = v10;
          (*(void (__fastcall **)(_QWORD *))(v28 + 224))(v37);
          goto LABEL_27;
        }
        v42 = *(_QWORD *)(v15 + 40);
        v16 = *(_QWORD *)(v15 + 48);
        v43 = 0LL;
        v44 = v14;
        v45 = 0LL;
        (*(void (__fastcall **)(__int64 *))(v16 + 152))(&v42);
        if ( v15 != v5 )
          InetDereferenceAf(v15, v17);
        v13 = v36;
        v36[0] = *(_QWORD *)(v5 + 40);
        v36[2] = 0LL;
        v36[1] = v10;
      }
      else
      {
        if ( v31 != v5 )
          InetDereferenceAf(v31, v12);
        v13 = v35;
        v35[0] = *(_QWORD *)(v5 + 40);
        v35[2] = 0LL;
        v35[1] = v10;
      }
    }
    else
    {
      v13 = v34;
      v34[0] = *(_QWORD *)(v5 + 40);
      v34[2] = 0LL;
      v34[1] = v10;
    }
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v5 + 48) + 224LL))(v13);
    v11 = -1073741305;
  }
  else
  {
    v11 = -1073741564;
  }
LABEL_27:
  InetDereferenceAf(v5, v9);
  return v11;
}
