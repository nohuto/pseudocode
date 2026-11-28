/*
 * XREFs of TcpSetConnectionObject @ 0x1C0080110
 * Callers:
 *     TcpSetAllConnectionEstatsBandwidthParameters @ 0x1C00800D0 (TcpSetAllConnectionEstatsBandwidthParameters.c)
 *     TcpSetAllConnectionEstatsFineRttParameters @ 0x1C00800F0 (TcpSetAllConnectionEstatsFineRttParameters.c)
 *     TcpSetAllConnectionEstatsDataParameters @ 0x1C00F9890 (TcpSetAllConnectionEstatsDataParameters.c)
 *     TcpSetAllConnectionEstatsObsRecParameters @ 0x1C00F98B0 (TcpSetAllConnectionEstatsObsRecParameters.c)
 *     TcpSetAllConnectionEstatsPathParameters @ 0x1C00F98D0 (TcpSetAllConnectionEstatsPathParameters.c)
 *     TcpSetAllConnectionEstatsRecParameters @ 0x1C00F98F0 (TcpSetAllConnectionEstatsRecParameters.c)
 *     TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C00F9910 (TcpSetAllConnectionEstatsSendBuffParameters.c)
 *     TcpSetAllConnectionEstatsSndCongParameters @ 0x1C00F9930 (TcpSetAllConnectionEstatsSndCongParameters.c)
 *     TcpSetAllConnectionTerminateParameters @ 0x1C00F9950 (TcpSetAllConnectionTerminateParameters.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0022B24 (InetFindAndReferenceAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0022BF0 (_InetFindAndReferenceCompartmentAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0022C40 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0022E98 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C0023468 (TcpFindAndReferenceTcbHelper.c)
 *     _InetDereferenceAf @ 0x1C002360C (_InetDereferenceAf.c)
 *     TcpDereferenceTcb @ 0x1C0064894 (TcpDereferenceTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1C00803AC (TcpSetTcbConnectionObject.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009B720 (TcpDereferenceTimeWaitTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     TcpDereferenceSynTcb @ 0x1C00F6E30 (TcpDereferenceSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C010FA0C (TcpCloseSynTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C0110164 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C0110FBC (TcpFindAndReferenceTimeWaitTcb.c)
 */

__int64 __fastcall TcpSetConnectionObject(unsigned int a1, __int64 a2)
{
  SOCKADDR_IN6 *v3; // rbx
  unsigned __int16 sin6_family; // dx
  __int64 v5; // rdi
  int ThreadObjectCompartmentId; // eax
  int *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r12
  __int64 v10; // rdx
  __int64 v11; // r13
  __int64 v12; // rsi
  KIRQL v13; // al
  __int16 sin6_port; // r8
  KSPIN_LOCK *v15; // rax
  __int64 v16; // r15
  unsigned int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  _QWORD *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  KSPIN_LOCK *v27; // r14
  __int64 v28; // rax
  __int64 v29; // rbx
  unsigned __int16 v30; // [rsp+20h] [rbp-E0h]
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v34[3]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v35[3]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v36[3]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v37[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v38; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+E0h] [rbp-20h]
  __int128 v41; // [rsp+E8h] [rbp-18h]
  __int64 v42; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+110h] [rbp+10h]
  __int128 v45; // [rsp+118h] [rbp+18h]
  KIRQL NewIrql; // [rsp+188h] [rbp+88h] BYREF
  __int16 v48; // [rsp+190h] [rbp+90h] BYREF
  __int64 v49; // [rsp+198h] [rbp+98h] BYREF

  v48 = 0;
  NewIrql = 0;
  v33 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v49 = 0LL;
  if ( *(_DWORD *)(a2 + 48) != 2 )
    return 3221225485LL;
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
    return 3221225507LL;
  v3 = *(SOCKADDR_IN6 **)(a2 + 16);
  sin6_family = v3->sin6_family;
  if ( v3->sin6_family != 2 && sin6_family != 23 )
    return 3221225485LL;
  v5 = InetFindAndReferenceAf((__int64)&TcpInetTransport, sin6_family);
  if ( v5 )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v7 = (int *)InetFindAndReferenceCompartmentAf(v5, ThreadObjectCompartmentId);
    v9 = (__int64)v7;
    if ( v7 )
    {
      if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                  (int)&TcpInetTransport,
                  v5,
                  v7,
                  0,
                  v3,
                  (__int64)&v48,
                  (__int64)&NewIrql,
                  &v32,
                  &v33) < 0 )
      {
        v23 = v34;
        v34[0] = *(_QWORD *)(v5 + 40);
        v34[2] = 0LL;
        v34[1] = v9;
      }
      else
      {
        v11 = v33;
        if ( v33 )
        {
          v12 = v32;
          if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                      (__int64)&TcpInetTransport,
                      v9,
                      v48,
                      v32,
                      NewIrql,
                      (__int16 *)&v3[1],
                      &v49,
                      &v31) >= 0 )
          {
            v13 = KfRaiseIrql(2u);
            sin6_port = v3->sin6_port;
            v30 = v3[1].sin6_port;
            NewIrql = v13;
            v15 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(v49, v11, sin6_port, v31, v30);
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
              v26 = TcpFindAndReferenceSynTcb(v49, v11, v3->sin6_port, v31, v3[1].sin6_port);
              v27 = (KSPIN_LOCK *)v26;
              if ( v26 )
              {
                if ( (*(_BYTE *)(v26 + 130) & 1) != 0 )
                {
                  if ( a1 == 16 )
                  {
                    TcpCloseSynTcb((PKSPIN_LOCK)v26);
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
                KeReleaseSpinLockFromDpcLevel(v27);
                TcpDereferenceSynTcb(v27);
              }
              else
              {
                v28 = TcpFindAndReferenceTimeWaitTcb(v49, v11, v3->sin6_port, v31, v3[1].sin6_port);
                v29 = v28;
                if ( v28 )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v28 + 56));
                  TcpDereferenceTimeWaitTcb(v29);
                  v17 = -1073741637;
                }
                else
                {
                  v17 = -1073741275;
                }
              }
            }
            KeLowerIrql(NewIrql);
            v42 = *(_QWORD *)(v12 + 40);
            v18 = *(_QWORD *)(v12 + 48);
            v43 = 0LL;
            v44 = v11;
            v45 = 0LL;
            (*(void (__fastcall **)(__int64 *))(v18 + 152))(&v42);
            if ( v49 != v12 )
              InetDereferenceAf(v49, v19);
            if ( v12 != v5 )
              InetDereferenceAf(v12, v19);
            v20 = *(_QWORD *)(v5 + 40);
            v37[2] = 0LL;
            v37[0] = v20;
            v21 = *(_QWORD *)(v5 + 48);
            v37[1] = v9;
            (*(void (__fastcall **)(_QWORD *))(v21 + 224))(v37);
            goto LABEL_18;
          }
          v38 = *(_QWORD *)(v12 + 40);
          v24 = *(_QWORD *)(v12 + 48);
          v39 = 0LL;
          v40 = v11;
          v41 = 0LL;
          (*(void (__fastcall **)(__int64 *))(v24 + 152))(&v38);
          if ( v12 != v5 )
            InetDereferenceAf(v12, v25);
          v23 = v36;
          v36[0] = *(_QWORD *)(v5 + 40);
          v36[2] = 0LL;
          v36[1] = v9;
        }
        else
        {
          if ( v32 != v5 )
            InetDereferenceAf(v32, v10);
          v23 = v35;
          v35[0] = *(_QWORD *)(v5 + 40);
          v35[2] = 0LL;
          v35[1] = v9;
        }
      }
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v5 + 48) + 224LL))(v23);
      v17 = -1073741305;
    }
    else
    {
      v17 = -1073741564;
    }
LABEL_18:
    InetDereferenceAf(v5, v8);
    return v17;
  }
  return 3221226021LL;
}
