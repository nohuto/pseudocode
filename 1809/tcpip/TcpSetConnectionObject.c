/*
 * XREFs of TcpSetConnectionObject @ 0x1C005DC54
 * Callers:
 *     TcpSetAllConnectionEstatsBandwidthParameters @ 0x1C005E8C0 (TcpSetAllConnectionEstatsBandwidthParameters.c)
 *     TcpSetAllConnectionEstatsFineRttParameters @ 0x1C005E9D0 (TcpSetAllConnectionEstatsFineRttParameters.c)
 *     TcpSetAllConnectionEstatsDataParameters @ 0x1C0132EA0 (TcpSetAllConnectionEstatsDataParameters.c)
 *     TcpSetAllConnectionEstatsObsRecParameters @ 0x1C0132EC0 (TcpSetAllConnectionEstatsObsRecParameters.c)
 *     TcpSetAllConnectionEstatsPathParameters @ 0x1C0132EE0 (TcpSetAllConnectionEstatsPathParameters.c)
 *     TcpSetAllConnectionEstatsRecParameters @ 0x1C0132F00 (TcpSetAllConnectionEstatsRecParameters.c)
 *     TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C0132F20 (TcpSetAllConnectionEstatsSendBuffParameters.c)
 *     TcpSetAllConnectionEstatsSndCongParameters @ 0x1C0132F40 (TcpSetAllConnectionEstatsSndCongParameters.c)
 *     TcpSetAllConnectionTerminateParameters @ 0x1C0132F60 (TcpSetAllConnectionTerminateParameters.c)
 * Callees:
 *     _InetFindAndReferenceCompartmentAf @ 0x1C005DC04 (_InetFindAndReferenceCompartmentAf.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C005DF40 (TcpFindAndReferenceTcbHelper.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C005E234 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C005E2CC (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetFindAndReferenceAf @ 0x1C005E550 (InetFindAndReferenceAf.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1C005E79C (TcpSetTcbConnectionObject.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C0092F68 (TcpDereferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00D3570 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00D4304 (TcpFindAndReferenceSynTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C0131C40 (TcpDereferenceSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0143754 (TcpCloseSynTcb.c)
 */

__int64 __fastcall TcpSetConnectionObject(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned __int16 *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rdi
  int ThreadObjectCompartmentId; // eax
  __int64 v8; // rax
  __int64 v9; // r12
  __int64 v10; // r15
  __int64 v11; // rsi
  KIRQL v12; // al
  int v13; // r8d
  KSPIN_LOCK *v14; // rax
  KSPIN_LOCK *v15; // r15
  __int64 v16; // r13
  __int64 v17; // rax
  __int64 v19; // rax
  KSPIN_LOCK *v20; // r15
  __int64 v21; // rax
  __int64 v22; // r14
  _QWORD *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v28[3]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v29[3]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v30[3]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v31[3]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v32[6]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v33[15]; // [rsp+F8h] [rbp-8h] BYREF
  KIRQL NewIrql; // [rsp+188h] [rbp+88h] BYREF
  unsigned __int16 v36; // [rsp+190h] [rbp+90h] BYREF
  __int64 v37; // [rsp+198h] [rbp+98h] BYREF

  v2 = 0;
  v25 = 0LL;
  if ( *(_DWORD *)(a2 + 48) == 2 )
  {
    if ( *(_DWORD *)(a2 + 24) < 0x38u )
      return 3221225507LL;
    v4 = *(unsigned __int16 **)(a2 + 16);
    v5 = *v4;
    if ( (_WORD)v5 == 23 || (_WORD)v5 == 2 )
    {
      v6 = InetFindAndReferenceAf(&TcpInetTransport, v5);
      if ( !v6 )
        return 3221226021LL;
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v8 = InetFindAndReferenceCompartmentAf(v6, ThreadObjectCompartmentId);
      v9 = v8;
      if ( v8 )
      {
        if ( (int)InetResolveSockAddrToLocalAddressAndAf(
                    (unsigned int)&TcpInetTransport,
                    v6,
                    v8,
                    0,
                    (__int64)v4,
                    (__int64)&v36,
                    (__int64)&NewIrql,
                    (__int64)&v27,
                    (__int64)&v26) < 0 )
        {
          v28[1] = v9;
          v28[2] = 0LL;
          v23 = v28;
          v28[0] = *(_QWORD *)(v6 + 40);
        }
        else
        {
          v10 = v26;
          if ( v26 )
          {
            v11 = v27;
            if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
                        (unsigned int)&TcpInetTransport,
                        v9,
                        v36,
                        v27,
                        NewIrql,
                        (__int64)(v4 + 14),
                        (__int64)&v37,
                        (__int64)&v25) >= 0 )
            {
              v12 = KfRaiseIrql(2u);
              v13 = v4[1];
              NewIrql = v12;
              v14 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(v37, v10, v13, v25, v4[15]);
              v15 = v14;
              if ( v14 )
              {
                KeAcquireSpinLockAtDpcLevel(v14);
                if ( (*((_DWORD *)v15 + 29) & 4) != 0 )
                  v2 = TcpSetTcbConnectionObject(v15, a1, a2 + 32);
                else
                  v2 = -1073741275;
                KeReleaseSpinLockFromDpcLevel(v15);
                TcpDereferenceTcb(v15);
                v16 = v26;
              }
              else
              {
                v16 = v26;
                v19 = TcpFindAndReferenceSynTcb(v37, v26, v4[1], v25, v4[15]);
                v20 = (KSPIN_LOCK *)v19;
                if ( v19 )
                {
                  if ( (*(_BYTE *)(v19 + 130) & 1) != 0 )
                  {
                    if ( a1 == 16 )
                      TcpCloseSynTcb((PKSPIN_LOCK)v19);
                    else
                      v2 = -1073741637;
                  }
                  else
                  {
                    v2 = -1073741275;
                  }
                  KeReleaseSpinLockFromDpcLevel(v20);
                  TcpDereferenceSynTcb(v20);
                }
                else
                {
                  v21 = TcpFindAndReferenceTimeWaitTcb(v37, v16, v4[1], v25, v4[15]);
                  v22 = v21;
                  if ( v21 )
                  {
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v21 + 56));
                    TcpDereferenceTimeWaitTcb(v22);
                    v2 = -1073741637;
                  }
                  else
                  {
                    v2 = -1073741275;
                  }
                }
              }
              KeLowerIrql(NewIrql);
              memset(v33, 0, 0x30uLL);
              v33[0] = *(_QWORD *)(v11 + 40);
              v17 = *(_QWORD *)(v11 + 48);
              v33[3] = v16;
              (*(void (__fastcall **)(_QWORD *))(v17 + 160))(v33);
              if ( v37 != v11 )
                InetDereferenceAf(v37);
              if ( v11 != v6 )
                InetDereferenceAf(v11);
              v31[1] = v9;
              v31[2] = 0LL;
              v31[0] = *(_QWORD *)(v6 + 40);
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 48) + 232LL))(v31);
              goto LABEL_18;
            }
            memset(v32, 0, sizeof(v32));
            v32[0] = *(_QWORD *)(v11 + 40);
            v24 = *(_QWORD *)(v11 + 48);
            v32[3] = v10;
            (*(void (__fastcall **)(_QWORD *))(v24 + 160))(v32);
            if ( v11 != v6 )
              InetDereferenceAf(v11);
            v30[1] = v9;
            v30[2] = 0LL;
            v23 = v30;
            v30[0] = *(_QWORD *)(v6 + 40);
          }
          else
          {
            if ( v27 != v6 )
              InetDereferenceAf(v27);
            v29[1] = v9;
            v29[2] = 0LL;
            v23 = v29;
            v29[0] = *(_QWORD *)(v6 + 40);
          }
        }
        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 48) + 232LL))(v23);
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
  }
  return 3221225485LL;
}
