/*
 * XREFs of TcpSetConnectionObject @ 0x1C00C0ECC
 * Callers:
 *     TcpSetAllConnectionEstatsFineRttParameters @ 0x1C00C0E90 (TcpSetAllConnectionEstatsFineRttParameters.c)
 *     TcpSetAllConnectionEstatsBandwidthParameters @ 0x1C00C0EB0 (TcpSetAllConnectionEstatsBandwidthParameters.c)
 *     TcpSetAllConnectionEstatsDataParameters @ 0x1C0135230 (TcpSetAllConnectionEstatsDataParameters.c)
 *     TcpSetAllConnectionEstatsObsRecParameters @ 0x1C0135250 (TcpSetAllConnectionEstatsObsRecParameters.c)
 *     TcpSetAllConnectionEstatsPathParameters @ 0x1C0135270 (TcpSetAllConnectionEstatsPathParameters.c)
 *     TcpSetAllConnectionEstatsRecParameters @ 0x1C0135290 (TcpSetAllConnectionEstatsRecParameters.c)
 *     TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C01352B0 (TcpSetAllConnectionEstatsSendBuffParameters.c)
 *     TcpSetAllConnectionEstatsSndCongParameters @ 0x1C01352D0 (TcpSetAllConnectionEstatsSndCongParameters.c)
 *     TcpSetAllConnectionTerminateParameters @ 0x1C01352F0 (TcpSetAllConnectionTerminateParameters.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0065F5C (TcpDereferenceTcb.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     CarReleaseCacheAwareReference @ 0x1C00816D4 (CarReleaseCacheAwareReference.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C008E308 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C008EC8C (_InetFindAndReferenceCompartmentAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C00900D8 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00A144C (TcpDereferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00C0D0C (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00C0DCC (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00C121C (TcpFindAndReferenceTcbHelper.c)
 *     TcpSetTcbConnectionObject @ 0x1C00C145C (TcpSetTcbConnectionObject.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     TcpDereferenceSynTcb @ 0x1C0134048 (TcpDereferenceSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C01450F4 (TcpCloseSynTcb.c)
 *     InetCleanupAf @ 0x1C01BE91C (InetCleanupAf.c)
 */

__int64 __fastcall TcpSetConnectionObject(unsigned int a1, __int64 a2)
{
  SOCKADDR_IN6 *v3; // rbx
  ADDRESS_FAMILY sin6_family; // di
  KIRQL v5; // si
  __int64 *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rdx
  int ThreadObjectCompartmentId; // eax
  int *v10; // rax
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // rsi
  KIRQL v14; // al
  int sin6_port; // r8d
  KSPIN_LOCK *v16; // rax
  __int64 v17; // r14
  unsigned int v18; // ebx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  _LIST_ENTRY **v23; // rax
  KSPIN_LOCK *v24; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v25; // rax
  __int64 v26; // rbx
  _QWORD *v27; // rcx
  __int64 v28; // rax
  __int16 v29; // [rsp+20h] [rbp-E0h]
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v33[3]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v34[3]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v35[3]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v36[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v37; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+E0h] [rbp-20h]
  __int128 v40; // [rsp+E8h] [rbp-18h]
  __int64 v41; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+10h]
  __int128 v44; // [rsp+118h] [rbp+18h]
  KIRQL NewIrql; // [rsp+188h] [rbp+88h] BYREF
  __int64 v47; // [rsp+190h] [rbp+90h] BYREF
  __int64 v48; // [rsp+198h] [rbp+98h] BYREF

  v30 = 0LL;
  if ( *(_DWORD *)(a2 + 48) == 2 )
  {
    if ( *(_DWORD *)(a2 + 24) < 0x38u )
      return 3221225507LL;
    v3 = *(SOCKADDR_IN6 **)(a2 + 16);
    sin6_family = v3->sin6_family;
    if ( v3->sin6_family == 23 || sin6_family == 2 )
    {
      v5 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_1C020A810);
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
      _InterlockedDecrement(dword_1C020A818);
      KeLowerIrql(v5);
      if ( !v6 )
        return 3221226021LL;
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v8);
      v10 = (int *)InetFindAndReferenceCompartmentAf((__int64)v6, ThreadObjectCompartmentId);
      v11 = (__int64)v10;
      if ( v10 )
      {
        if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                    (int)&TcpInetTransport,
                    (__int64)v6,
                    v10,
                    0,
                    v3,
                    (__int64)&v47,
                    (__int64)&NewIrql,
                    &v31,
                    &v32) < 0 )
        {
          v27 = v33;
          v33[0] = v6[5];
          v33[2] = 0LL;
          v33[1] = v11;
        }
        else
        {
          v12 = v32;
          if ( v32 )
          {
            v13 = v31;
            if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                        (__int64)&TcpInetTransport,
                        v11,
                        v47,
                        v31,
                        NewIrql,
                        (__int16 *)&v3[1],
                        &v48,
                        &v30) >= 0 )
            {
              v14 = KfRaiseIrql(2u);
              sin6_port = v3->sin6_port;
              v29 = v3[1].sin6_port;
              NewIrql = v14;
              v16 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(v48, v12, sin6_port, v30, v29);
              v17 = (__int64)v16;
              if ( v16 )
              {
                KeAcquireSpinLockAtDpcLevel(v16);
                if ( (*(_DWORD *)(v17 + 116) & 4) != 0 )
                  v18 = TcpSetTcbConnectionObject(v17, a1, a2 + 32);
                else
                  v18 = -1073741275;
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v17);
                TcpDereferenceTcb(v17);
              }
              else
              {
                v23 = TcpFindAndReferenceSynTcb(v48, v12, v3->sin6_port, v30, v3[1].sin6_port);
                v24 = (KSPIN_LOCK *)v23;
                if ( v23 )
                {
                  if ( (*((_BYTE *)v23 + 130) & 1) != 0 )
                  {
                    if ( a1 == 16 )
                    {
                      TcpCloseSynTcb((PKSPIN_LOCK)v23);
                      v18 = 0;
                    }
                    else
                    {
                      v18 = -1073741637;
                    }
                  }
                  else
                  {
                    v18 = -1073741275;
                  }
                  KeReleaseSpinLockFromDpcLevel(v24);
                  TcpDereferenceSynTcb(v24);
                }
                else
                {
                  v25 = TcpFindAndReferenceTimeWaitTcb(v48, v12, v3->sin6_port, v30, v3[1].sin6_port);
                  v26 = (__int64)v25;
                  if ( v25 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v25[2].Linkage.Blink);
                    TcpDereferenceTimeWaitTcb(v26);
                    v18 = -1073741637;
                  }
                  else
                  {
                    v18 = -1073741275;
                  }
                }
              }
              KeLowerIrql(NewIrql);
              v41 = *(_QWORD *)(v13 + 40);
              v19 = *(_QWORD *)(v13 + 48);
              v42 = 0LL;
              v43 = v12;
              v44 = 0LL;
              (*(void (__fastcall **)(__int64 *))(v19 + 160))(&v41);
              if ( v48 != v13 )
                InetDereferenceAf(v48);
              if ( (__int64 *)v13 != v6 )
                InetDereferenceAf(v13);
              v20 = v6[5];
              v36[2] = 0LL;
              v36[0] = v20;
              v21 = v6[6];
              v36[1] = v11;
              (*(void (__fastcall **)(_QWORD *))(v21 + 232))(v36);
              if ( CarReleaseCacheAwareReference(v6[2]) )
                InetCleanupAf(v6);
              return v18;
            }
            v37 = *(_QWORD *)(v13 + 40);
            v28 = *(_QWORD *)(v13 + 48);
            v38 = 0LL;
            v39 = v12;
            v40 = 0LL;
            (*(void (__fastcall **)(__int64 *))(v28 + 160))(&v37);
            if ( (__int64 *)v13 != v6 )
              InetDereferenceAf(v13);
            v27 = v35;
            v35[0] = v6[5];
            v35[2] = 0LL;
            v35[1] = v11;
          }
          else
          {
            if ( (__int64 *)v31 != v6 )
              InetDereferenceAf(v31);
            v27 = v34;
            v34[0] = v6[5];
            v34[2] = 0LL;
            v34[1] = v11;
          }
        }
        (*(void (__fastcall **)(_QWORD *))(v6[6] + 232))(v27);
        v18 = -1073741305;
      }
      else
      {
        v18 = -1073741564;
      }
      InetDereferenceAf((__int64)v6);
      return v18;
    }
  }
  return 3221225485LL;
}
