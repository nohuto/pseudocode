/*
 * XREFs of TcpAllowFin @ 0x1C00340C4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpInjectFin @ 0x1C013F66C (TcpInjectFin.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C002CD60 (TcpLeaveTcbDelivery.c)
 *     TcpFlushRequestReceive @ 0x1C00331C8 (TcpFlushRequestReceive.c)
 *     TcpAcceptFin @ 0x1C003428C (TcpAcceptFin.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01363CC (McTemplateK0ppppqpqqqq.c)
 */

char __fastcall TcpAllowFin(_DWORD *SpinLock)
{
  _QWORD *v1; // rax
  __int64 v3; // rcx
  KSPIN_LOCK v4; // rax
  KSPIN_LOCK v5; // rdx
  __int64 v6; // rcx
  int v7; // ecx
  int v8; // ecx
  int v9; // edx
  KSPIN_LOCK v10; // rax
  KSPIN_LOCK v11; // rcx
  __int64 v12; // r9
  int v14; // [rsp+70h] [rbp-38h] BYREF
  _QWORD v15[2]; // [rsp+78h] [rbp-30h] BYREF
  char v16; // [rsp+88h] [rbp-20h] BYREF

  v1 = (_QWORD *)*((_QWORD *)SpinLock + 68);
  if ( v1 )
    v3 = v1[4] + v1[9] + v1[10];
  else
    v3 = 0LL;
  v4 = v3 + *((_QWORD *)SpinLock + 59) + *((_QWORD *)SpinLock + 64) + *((_QWORD *)SpinLock + 65);
  if ( !v4 )
  {
    LODWORD(v4) = SpinLock[29];
    if ( (v4 & 0x80u) == 0LL )
      LOBYTE(v4) = TcpAcceptFin((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[30] & 2) == 0 )
    {
      v5 = *((_QWORD *)SpinLock + 68);
      v6 = v5 ? *(_QWORD *)(v5 + 24) : 0LL;
      if ( !(*((_QWORD *)SpinLock + 58) + v6) )
      {
        v7 = SpinLock[29];
        if ( (v7 & 0x100) == 0 && (v7 & 0x200000) == 0 )
        {
          if ( *((_QWORD *)SpinLock + 56) || v5 && *(_QWORD *)(v5 + 8) )
          {
            LOBYTE(v4) = TcpFlushRequestReceive(SpinLock, 0);
            v7 = SpinLock[29];
          }
          if ( (v7 & 0x100) == 0 )
          {
            v8 = v7 | 0x100;
            SpinLock[29] = v8;
            v9 = v8;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
            {
              v9 = v8;
              if ( (byte_1C0206F32 & 0x10) != 0 )
              {
                v15[0] = SpinLock;
                v15[1] = 0LL;
                McTemplateK0ppppqpqqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_DELIVERY_FIN,
                  (unsigned int)v15,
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
                v9 = SpinLock[29];
              }
            }
            v16 = 0;
            SpinLock[29] = v9 | 0x200000;
            *((_QWORD *)SpinLock + 55) = &v16;
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
            v10 = *((_QWORD *)SpinLock + 11);
            v11 = *((_QWORD *)SpinLock + 12);
            v14 = 2;
            (*(void (__fastcall **)(KSPIN_LOCK, int *))(v10 + 8))(v11, &v14);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, (PKSPIN_LOCK)SpinLock + 55, 0, v12);
            LOBYTE(v4) = (SpinLock[29] & 4) == 0;
            if ( (((SpinLock[30] & 2) == 0) & (unsigned __int8)v4) != 0 )
              LOBYTE(v4) = TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
          }
        }
      }
    }
  }
  return v4;
}
