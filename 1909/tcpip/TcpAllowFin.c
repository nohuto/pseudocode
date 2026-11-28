/*
 * XREFs of TcpAllowFin @ 0x1C003A624
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     TcpInspectFin @ 0x1C00654F4 (TcpInspectFin.c)
 *     TcpInjectFin @ 0x1C0140F6C (TcpInjectFin.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0037070 (TcpLeaveTcbDelivery.c)
 *     TcpAcceptFin @ 0x1C003A80C (TcpAcceptFin.c)
 *     TcpFlushRequestReceive @ 0x1C003B0FC (TcpFlushRequestReceive.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C0138904 (McTemplateK0ppppqpqqqq.c)
 */

char __fastcall TcpAllowFin(PKSPIN_LOCK SpinLock)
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
  int v13; // [rsp+60h] [rbp-58h]
  int v14; // [rsp+70h] [rbp-48h] BYREF
  _QWORD v15[2]; // [rsp+78h] [rbp-40h] BYREF
  int v16; // [rsp+88h] [rbp-30h]
  _QWORD v17[2]; // [rsp+90h] [rbp-28h] BYREF

  v1 = (_QWORD *)SpinLock[62];
  if ( v1 )
    v3 = v1[4] + v1[9] + v1[10];
  else
    v3 = 0LL;
  v4 = v3 + SpinLock[53] + SpinLock[58] + SpinLock[59];
  if ( !v4 )
  {
    LODWORD(v4) = *((_DWORD *)SpinLock + 29);
    if ( (v4 & 0x80u) == 0LL )
      LOBYTE(v4) = TcpAcceptFin(SpinLock);
    if ( (SpinLock[15] & 2) == 0 )
    {
      v5 = SpinLock[62];
      v6 = v5 ? *(_QWORD *)(v5 + 24) : 0LL;
      if ( !(SpinLock[52] + v6) )
      {
        v7 = *((_DWORD *)SpinLock + 29);
        if ( (v7 & 0x100) == 0 )
        {
          LOBYTE(v4) = 0;
          v15[0] = 0LL;
          v15[1] = 0LL;
          v16 = 0;
          if ( (v7 & 0x200000) == 0 )
          {
            if ( SpinLock[50] || v5 && *(_QWORD *)(v5 + 8) )
            {
              LOBYTE(v4) = TcpFlushRequestReceive(SpinLock);
              v7 = *((_DWORD *)SpinLock + 29);
            }
            if ( (v7 & 0x100) == 0 )
            {
              v8 = v7 | 0x100;
              *((_DWORD *)SpinLock + 29) = v8;
              v9 = v8;
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
              {
                v9 = v8;
                if ( (byte_1C020ACB2 & 0x10) != 0 )
                {
                  v13 = *((_DWORD *)SpinLock + 90);
                  v17[1] = 0LL;
                  v17[0] = SpinLock;
                  McTemplateK0ppppqpqqqq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_DELIVERY_FIN,
                    (unsigned int)v17,
                    (_DWORD)SpinLock,
                    (_BYTE)SpinLock - 120,
                    0,
                    0,
                    0,
                    0,
                    0,
                    0,
                    0,
                    v13);
                  v9 = *((_DWORD *)SpinLock + 29);
                }
              }
              v14 = 0;
              *((_DWORD *)SpinLock + 29) = v9 | 0x200000;
              SpinLock[49] = (KSPIN_LOCK)v15;
              KeReleaseSpinLock(SpinLock, 2u);
              v10 = SpinLock[11];
              v11 = SpinLock[12];
              v14 = 2;
              (*(void (__fastcall **)(KSPIN_LOCK, int *))(v10 + 8))(v11, &v14);
              KeAcquireSpinLockAtDpcLevel(SpinLock);
              TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, SpinLock + 49);
              LOBYTE(v4) = (*((_BYTE *)SpinLock + 116) & 4) == 0;
              if ( (((SpinLock[15] & 2) == 0) & (unsigned __int8)v4) != 0 )
                LOBYTE(v4) = TcpShutdownTcb(SpinLock);
            }
          }
        }
      }
    }
  }
  return v4;
}
