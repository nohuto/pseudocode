/*
 * XREFs of TcpSetConnectionObject @ 0x1C00BEF8C
 * Callers:
 *     TcpSetAllConnectionEstatsFineRttParameters @ 0x1C00BEF50 (TcpSetAllConnectionEstatsFineRttParameters.c)
 *     TcpSetAllConnectionEstatsBandwidthParameters @ 0x1C00BEF70 (TcpSetAllConnectionEstatsBandwidthParameters.c)
 *     TcpSetAllConnectionEstatsDataParameters @ 0x1C01358C0 (TcpSetAllConnectionEstatsDataParameters.c)
 *     TcpSetAllConnectionEstatsObsRecParameters @ 0x1C01358E0 (TcpSetAllConnectionEstatsObsRecParameters.c)
 *     TcpSetAllConnectionEstatsPathParameters @ 0x1C0135900 (TcpSetAllConnectionEstatsPathParameters.c)
 *     TcpSetAllConnectionEstatsRecParameters @ 0x1C0135920 (TcpSetAllConnectionEstatsRecParameters.c)
 *     TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C0135940 (TcpSetAllConnectionEstatsSendBuffParameters.c)
 *     TcpSetAllConnectionEstatsSndCongParameters @ 0x1C0135960 (TcpSetAllConnectionEstatsSndCongParameters.c)
 *     TcpSetAllConnectionTerminateParameters @ 0x1C0135980 (TcpSetAllConnectionTerminateParameters.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     CarReleaseCacheAwareReference @ 0x1C0080724 (CarReleaseCacheAwareReference.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C008CC38 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C008D5BC (_InetFindAndReferenceCompartmentAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C008EA08 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009FD7C (TcpDereferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00BEDCC (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00BEE8C (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00BF2DC (TcpFindAndReferenceTcbHelper.c)
 *     TcpSetTcbConnectionObject @ 0x1C00BF51C (TcpSetTcbConnectionObject.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     TcpDereferenceSynTcb @ 0x1C01346D8 (TcpDereferenceSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0145764 (TcpCloseSynTcb.c)
 *     InetCleanupAf @ 0x1C01BEE5C (InetCleanupAf.c)
 */

__int64 __fastcall TcpSetConnectionObject(unsigned int a1, __int64 a2)
{
  SOCKADDR_IN6 *v3; // rbx
  ADDRESS_FAMILY sin6_family; // di
  KIRQL v5; // si
  __int64 *v6; // rdi
  __int64 v7; // r8
  int ThreadObjectCompartmentId; // eax
  int *v9; // rax
  __int64 v10; // r12
  __int64 v11; // r13
  __int64 v12; // rsi
  KIRQL v13; // al
  int sin6_port; // r8d
  KSPIN_LOCK *v15; // rax
  __int64 v16; // r14
  unsigned int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  _LIST_ENTRY **v22; // rax
  KSPIN_LOCK *v23; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v24; // rax
  __int64 v25; // rbx
  _QWORD *v26; // rcx
  __int64 v27; // rax
  __int16 v28; // [rsp+20h] [rbp-E0h]
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v32[3]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v33[3]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v34[3]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v35[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v36; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+E0h] [rbp-20h]
  __int128 v39; // [rsp+E8h] [rbp-18h]
  __int64 v40; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+110h] [rbp+10h]
  __int128 v43; // [rsp+118h] [rbp+18h]
  KIRQL NewIrql; // [rsp+188h] [rbp+88h] BYREF
  __int64 v46; // [rsp+190h] [rbp+90h] BYREF
  __int64 v47; // [rsp+198h] [rbp+98h] BYREF

  v29 = 0LL;
  if ( *(_DWORD *)(a2 + 48) == 2 )
  {
    if ( *(_DWORD *)(a2 + 24) < 0x38u )
      return 3221225507LL;
    v3 = *(SOCKADDR_IN6 **)(a2 + 16);
    sin6_family = v3->sin6_family;
    if ( v3->sin6_family == 23 || sin6_family == 2 )
    {
      v5 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_1C020A7F0);
      v6 = (__int64 *)*((_QWORD *)&TcpInetTransport + sin6_family + 59);
      if ( v6 )
      {
        v7 = v6[2];
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v7
                                          + (unsigned int)(*(_DWORD *)(v7 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C020A7F8);
      KeLowerIrql(v5);
      if ( !v6 )
        return 3221226021LL;
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v9 = (int *)InetFindAndReferenceCompartmentAf((__int64)v6, ThreadObjectCompartmentId);
      v10 = (__int64)v9;
      if ( v9 )
      {
        if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                    (int)&TcpInetTransport,
                    (__int64)v6,
                    v9,
                    0,
                    v3,
                    (__int64)&v46,
                    (__int64)&NewIrql,
                    &v30,
                    &v31) < 0 )
        {
          v26 = v32;
          v32[0] = v6[5];
          v32[2] = 0LL;
          v32[1] = v10;
        }
        else
        {
          v11 = v31;
          if ( v31 )
          {
            v12 = v30;
            if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                        (__int64)&TcpInetTransport,
                        v10,
                        v46,
                        v30,
                        NewIrql,
                        (__int16 *)&v3[1],
                        &v47,
                        &v29) >= 0 )
            {
              v13 = KfRaiseIrql(2u);
              sin6_port = v3->sin6_port;
              v28 = v3[1].sin6_port;
              NewIrql = v13;
              v15 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(v47, v11, sin6_port, v29, v28);
              v16 = (__int64)v15;
              if ( v15 )
              {
                KeAcquireSpinLockAtDpcLevel(v15);
                if ( (*(_DWORD *)(v16 + 116) & 4) != 0 )
                  v17 = TcpSetTcbConnectionObject(v16, a1, a2 + 32);
                else
                  v17 = -1073741275;
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v16);
                TcpDereferenceTcb(v16);
              }
              else
              {
                v22 = TcpFindAndReferenceSynTcb(v47, v11, v3->sin6_port, v29, v3[1].sin6_port);
                v23 = (KSPIN_LOCK *)v22;
                if ( v22 )
                {
                  if ( (*((_BYTE *)v22 + 130) & 1) != 0 )
                  {
                    if ( a1 == 16 )
                    {
                      TcpCloseSynTcb((PKSPIN_LOCK)v22);
                      v17 = 0;
                    }
                    else
                    {
                      v17 = -1073741637;
                    }
                  }
                  else
                  {
                    v17 = -1073741275;
                  }
                  KeReleaseSpinLockFromDpcLevel(v23);
                  TcpDereferenceSynTcb(v23);
                }
                else
                {
                  v24 = TcpFindAndReferenceTimeWaitTcb(v47, v11, v3->sin6_port, v29, v3[1].sin6_port);
                  v25 = (__int64)v24;
                  if ( v24 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v24[2].Linkage.Blink);
                    TcpDereferenceTimeWaitTcb(v25);
                    v17 = -1073741637;
                  }
                  else
                  {
                    v17 = -1073741275;
                  }
                }
              }
              KeLowerIrql(NewIrql);
              v40 = *(_QWORD *)(v12 + 40);
              v18 = *(_QWORD *)(v12 + 48);
              v41 = 0LL;
              v42 = v11;
              v43 = 0LL;
              (*(void (__fastcall **)(__int64 *))(v18 + 160))(&v40);
              if ( v47 != v12 )
                InetDereferenceAf(v47);
              if ( (__int64 *)v12 != v6 )
                InetDereferenceAf(v12);
              v19 = v6[5];
              v35[2] = 0LL;
              v35[0] = v19;
              v20 = v6[6];
              v35[1] = v10;
              (*(void (__fastcall **)(_QWORD *))(v20 + 232))(v35);
              if ( CarReleaseCacheAwareReference(v6[2]) )
                InetCleanupAf(v6);
              return v17;
            }
            v36 = *(_QWORD *)(v12 + 40);
            v27 = *(_QWORD *)(v12 + 48);
            v37 = 0LL;
            v38 = v11;
            v39 = 0LL;
            (*(void (__fastcall **)(__int64 *))(v27 + 160))(&v36);
            if ( (__int64 *)v12 != v6 )
              InetDereferenceAf(v12);
            v26 = v34;
            v34[0] = v6[5];
            v34[2] = 0LL;
            v34[1] = v10;
          }
          else
          {
            if ( (__int64 *)v30 != v6 )
              InetDereferenceAf(v30);
            v26 = v33;
            v33[0] = v6[5];
            v33[2] = 0LL;
            v33[1] = v10;
          }
        }
        (*(void (__fastcall **)(_QWORD *))(v6[6] + 232))(v26);
        v17 = -1073741305;
      }
      else
      {
        v17 = -1073741564;
      }
      InetDereferenceAf((__int64)v6);
      return v17;
    }
  }
  return 3221225485LL;
}
