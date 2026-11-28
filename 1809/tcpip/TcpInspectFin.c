/*
 * XREFs of TcpInspectFin @ 0x1C0033E74
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     TcpLeaveTcbDelivery @ 0x1C002CD60 (TcpLeaveTcbDelivery.c)
 *     TcpFlushRequestReceive @ 0x1C00331C8 (TcpFlushRequestReceive.c)
 *     TcpAcceptFin @ 0x1C003428C (TcpAcceptFin.c)
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01363CC (McTemplateK0ppppqpqqqq.c)
 */

char __fastcall TcpInspectFin(_DWORD *SpinLock)
{
  KSPIN_LOCK v2; // rsi
  int v3; // r14d
  int v4; // ebx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  KSPIN_LOCK v7; // rax
  KSPIN_LOCK v8; // rdx
  __int64 v9; // rcx
  int v10; // ecx
  int v11; // ecx
  int v12; // edx
  KSPIN_LOCK v13; // rax
  KSPIN_LOCK v14; // rcx
  __int64 v15; // r9
  int v16; // eax
  int v18; // [rsp+78h] [rbp-9h] BYREF
  _QWORD v19[2]; // [rsp+80h] [rbp-1h] BYREF
  _QWORD v20[2]; // [rsp+90h] [rbp+Fh] BYREF
  char v21; // [rsp+A0h] [rbp+1Fh] BYREF

  _InterlockedAdd(SpinLock + 26, 1u);
  v2 = *((_QWORD *)SpinLock + 93);
  v3 = 0;
  if ( (*(_DWORD *)(v2 + 32) & 0x200) == 0 )
    v3 = InitializeEndpointContextFromParentContext(*((_QWORD *)SpinLock + 93));
  if ( v3 < 0 )
    v4 = 0;
  else
    v4 = WfpStreamInspectRemoteDisconnect(v2, 0LL);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
  {
    v19[1] = 0LL;
    v19[0] = SpinLock;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v19,
      (_DWORD)SpinLock,
      v2,
      6,
      v4,
      v3);
  }
  if ( v4 == 1 )
  {
    if ( !SpinLock[26] )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
      TcpCleanupTcb(SpinLock);
    v5 = (_QWORD *)*((_QWORD *)SpinLock + 68);
    if ( v5 )
      v6 = v5[4] + v5[9] + v5[10];
    else
      v6 = 0LL;
    v7 = v6 + *((_QWORD *)SpinLock + 59) + *((_QWORD *)SpinLock + 64) + *((_QWORD *)SpinLock + 65);
    if ( !v7 )
    {
      LODWORD(v7) = SpinLock[29];
      if ( (v7 & 0x80u) == 0LL )
        LOBYTE(v7) = TcpAcceptFin((PKSPIN_LOCK)SpinLock);
      if ( (SpinLock[30] & 2) == 0 )
      {
        v8 = *((_QWORD *)SpinLock + 68);
        v9 = v8 ? *(_QWORD *)(v8 + 24) : 0LL;
        if ( !(*((_QWORD *)SpinLock + 58) + v9) )
        {
          v10 = SpinLock[29];
          if ( (v10 & 0x100) == 0 && (v10 & 0x200000) == 0 )
          {
            if ( *((_QWORD *)SpinLock + 56) || v8 && *(_QWORD *)(v8 + 8) )
            {
              LOBYTE(v7) = TcpFlushRequestReceive(SpinLock, 0);
              v10 = SpinLock[29];
            }
            if ( (v10 & 0x100) == 0 )
            {
              v11 = v10 | 0x100;
              SpinLock[29] = v11;
              v12 = v11;
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
              {
                v12 = v11;
                if ( (byte_1C0206F32 & 0x10) != 0 )
                {
                  v20[0] = SpinLock;
                  v20[1] = 0LL;
                  McTemplateK0ppppqpqqqq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_DELIVERY_FIN,
                    (unsigned int)v20,
                    (_DWORD)SpinLock,
                    (_BYTE)SpinLock - 72,
                    0,
                    0,
                    0,
                    0,
                    0,
                    0,
                    0,
                    SpinLock[102]);
                  v12 = SpinLock[29];
                }
              }
              v21 = 0;
              SpinLock[29] = v12 | 0x200000;
              *((_QWORD *)SpinLock + 55) = &v21;
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
              v13 = *((_QWORD *)SpinLock + 11);
              v14 = *((_QWORD *)SpinLock + 12);
              v18 = 2;
              (*(void (__fastcall **)(KSPIN_LOCK, int *))(v13 + 8))(v14, &v18);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
              TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, (PKSPIN_LOCK)SpinLock + 55, 0, v15);
              LOBYTE(v7) = (SpinLock[30] & 2) == 0;
              if ( (((SpinLock[29] & 4) == 0) & (unsigned __int8)v7) != 0 )
                LOBYTE(v7) = TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
            }
          }
        }
      }
    }
  }
  else
  {
    v16 = SpinLock[29];
    if ( v4 )
    {
      LODWORD(v7) = v16 | 0x40;
      SpinLock[29] = v7;
    }
    else
    {
      SpinLock[29] = v16 | 0x400;
      TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      LOBYTE(v7) = TcpDereferenceTcb(SpinLock);
    }
  }
  return v7;
}
