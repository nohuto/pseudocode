/*
 * XREFs of TcpSetConnectionObject @ 0x1C006A774
 * Callers:
 *     TcpSetAllConnectionEstatsFineRttParameters @ 0x1C006E500 (TcpSetAllConnectionEstatsFineRttParameters.c)
 *     TcpSetAllConnectionEstatsBandwidthParameters @ 0x1C006E520 (TcpSetAllConnectionEstatsBandwidthParameters.c)
 *     TcpSetAllConnectionEstatsPathParameters @ 0x1C007C550 (TcpSetAllConnectionEstatsPathParameters.c)
 *     TcpSetAllConnectionEstatsDataParameters @ 0x1C007C570 (TcpSetAllConnectionEstatsDataParameters.c)
 *     TcpSetAllConnectionEstatsObsRecParameters @ 0x1C00ED0F0 (TcpSetAllConnectionEstatsObsRecParameters.c)
 *     TcpSetAllConnectionEstatsRecParameters @ 0x1C00ED110 (TcpSetAllConnectionEstatsRecParameters.c)
 *     TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C00ED130 (TcpSetAllConnectionEstatsSendBuffParameters.c)
 *     TcpSetAllConnectionEstatsSndCongParameters @ 0x1C00ED150 (TcpSetAllConnectionEstatsSndCongParameters.c)
 *     TcpSetAllConnectionTerminateParameters @ 0x1C00ED170 (TcpSetAllConnectionTerminateParameters.c)
 * Callees:
 *     TcpDereferenceTimeWaitTcb @ 0x1C002E140 (TcpDereferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C006A9D4 (TcpFindAndReferenceTcbHelper.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     TcpSetTcbConnectionObject @ 0x1C006B9F8 (TcpSetTcbConnectionObject.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C006C258 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C006C338 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C006C5BC (_InetFindAndReferenceCompartmentAf.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C00EB84C (TcpDereferenceSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C01056F4 (TcpCloseSynTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C0105D68 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C01069DC (TcpFindAndReferenceTimeWaitTcb.c)
 */

__int64 __fastcall TcpSetConnectionObject(int a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned __int16 *v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // r8
  unsigned int ThreadObjectCompartmentId; // eax
  __int64 v9; // rax
  __int64 v10; // r12
  __int64 v11; // r15
  __int64 v12; // rsi
  KIRQL v13; // al
  int v14; // r8d
  KSPIN_LOCK *v15; // rax
  KSPIN_LOCK *v16; // r15
  __int64 v17; // r13
  __int64 v18; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  KSPIN_LOCK *v23; // r15
  __int64 v24; // rax
  __int64 v25; // r14
  __int64 v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v29[3]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v30[3]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v31[3]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v32[3]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v33[6]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v34[15]; // [rsp+F8h] [rbp-8h] BYREF
  KIRQL NewIrql; // [rsp+188h] [rbp+88h] BYREF
  unsigned __int16 v37; // [rsp+190h] [rbp+90h] BYREF
  __int64 v38; // [rsp+198h] [rbp+98h] BYREF

  v2 = 0;
  v26 = 0LL;
  if ( *(_DWORD *)(a2 + 48) != 2 )
    return 3221225485LL;
  if ( *(_DWORD *)(a2 + 24) < 0x38u )
    return 3221225507LL;
  v3 = *(unsigned __int16 **)(a2 + 16);
  v4 = *v3;
  if ( (_WORD)v4 != 2 && (_WORD)v4 != 23 )
    return 3221225485LL;
  v6 = InetFindAndReferenceAf(&TcpInetTransport, v4);
  if ( v6 )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v5, v7);
    v9 = InetFindAndReferenceCompartmentAf(v6, ThreadObjectCompartmentId);
    v10 = v9;
    if ( v9 )
    {
      if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                  (unsigned int)&TcpInetTransport,
                  v6,
                  v9,
                  0,
                  (__int64)v3,
                  (__int64)&v37,
                  (__int64)&NewIrql,
                  (__int64)&v28,
                  (__int64)&v27) < 0 )
      {
        v29[1] = v10;
        v29[2] = 0LL;
        v20 = v29;
        v29[0] = *(_QWORD *)(v6 + 40);
      }
      else
      {
        v11 = v27;
        if ( v27 )
        {
          v12 = v28;
          if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                      (unsigned int)&TcpInetTransport,
                      v10,
                      v37,
                      v28,
                      NewIrql,
                      (__int64)(v3 + 14),
                      (__int64)&v38,
                      (__int64)&v26) >= 0 )
          {
            v13 = KfRaiseIrql(2u);
            v14 = v3[1];
            NewIrql = v13;
            v15 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(v38, v11, v14, v26, v3[15]);
            v16 = v15;
            if ( v15 )
            {
              KeAcquireSpinLockAtDpcLevel(v15);
              if ( (*((_DWORD *)v16 + 29) & 4) != 0 )
                v2 = TcpSetTcbConnectionObject(v16);
              else
                v2 = -1073741275;
              KeReleaseSpinLockFromDpcLevel(v16);
              TcpDereferenceTcb(v16);
              v17 = v27;
            }
            else
            {
              v17 = v27;
              v22 = TcpFindAndReferenceSynTcb(v38, v27, v3[1], v26, v3[15]);
              v23 = (KSPIN_LOCK *)v22;
              if ( v22 )
              {
                if ( (*(_BYTE *)(v22 + 130) & 1) != 0 )
                {
                  if ( a1 == 16 )
                    TcpCloseSynTcb((PKSPIN_LOCK)v22);
                  else
                    v2 = -1073741637;
                }
                else
                {
                  v2 = -1073741275;
                }
                KeReleaseSpinLockFromDpcLevel(v23);
                TcpDereferenceSynTcb(v23);
              }
              else
              {
                v24 = TcpFindAndReferenceTimeWaitTcb(v38, v17, v3[1], v26, v3[15]);
                v25 = v24;
                if ( v24 )
                {
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v24 + 56));
                  TcpDereferenceTimeWaitTcb(v25);
                  v2 = -1073741637;
                }
                else
                {
                  v2 = -1073741275;
                }
              }
            }
            KeLowerIrql(NewIrql);
            memset(v34, 0, 0x30uLL);
            v34[0] = *(_QWORD *)(v12 + 40);
            v18 = *(_QWORD *)(v12 + 48);
            v34[3] = v17;
            (*(void (__fastcall **)(_QWORD *))(v18 + 184))(v34);
            if ( v38 != v12 )
              InetDereferenceAf(v38);
            if ( v12 != v6 )
              InetDereferenceAf(v12);
            v32[1] = v10;
            v32[2] = 0LL;
            v32[0] = *(_QWORD *)(v6 + 40);
            (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 48) + 256LL))(v32);
            goto LABEL_18;
          }
          memset(v33, 0, sizeof(v33));
          v33[0] = *(_QWORD *)(v12 + 40);
          v21 = *(_QWORD *)(v12 + 48);
          v33[3] = v11;
          (*(void (__fastcall **)(_QWORD *))(v21 + 184))(v33);
          if ( v12 != v6 )
            InetDereferenceAf(v12);
          v31[1] = v10;
          v31[2] = 0LL;
          v20 = v31;
          v31[0] = *(_QWORD *)(v6 + 40);
        }
        else
        {
          if ( v28 != v6 )
            InetDereferenceAf(v28);
          v30[1] = v10;
          v30[2] = 0LL;
          v20 = v30;
          v30[0] = *(_QWORD *)(v6 + 40);
        }
      }
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 48) + 256LL))(v20);
      v2 = -1073741305;
    }
    else
    {
      v2 = -1073741564;
    }
LABEL_18:
    InetDereferenceAf(v6);
    return v2;
  }
  return 3221226021LL;
}
