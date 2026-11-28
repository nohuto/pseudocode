/*
 * XREFs of TcpDeliverFinToClient @ 0x1C009964C
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpDeliverInput @ 0x1C0020CC0 (TcpDeliverInput.c)
 *     TcpDeliverReceive @ 0x1C002C320 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C002CD60 (TcpLeaveTcbDelivery.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 *     TcpInjectReceive @ 0x1C013F940 (TcpInjectReceive.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C002CD60 (TcpLeaveTcbDelivery.c)
 *     TcpFlushRequestReceive @ 0x1C00331C8 (TcpFlushRequestReceive.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01363CC (McTemplateK0ppppqpqqqq.c)
 */

void __fastcall TcpDeliverFinToClient(_DWORD *SpinLock)
{
  int v2; // ecx
  KSPIN_LOCK v3; // rax
  int v4; // ecx
  int v5; // edx
  KSPIN_LOCK v6; // rax
  KSPIN_LOCK v7; // rcx
  __int64 v8; // r9
  int v9; // [rsp+70h] [rbp-38h] BYREF
  _QWORD v10[2]; // [rsp+78h] [rbp-30h] BYREF
  char v11; // [rsp+88h] [rbp-20h] BYREF

  v2 = SpinLock[29];
  if ( (v2 & 0x200000) == 0 )
  {
    if ( *((_QWORD *)SpinLock + 56) || (v3 = *((_QWORD *)SpinLock + 68)) != 0 && *(_QWORD *)(v3 + 8) )
    {
      TcpFlushRequestReceive(SpinLock, 0);
      v2 = SpinLock[29];
    }
    if ( (v2 & 0x100) == 0 )
    {
      v4 = v2 | 0x100;
      SpinLock[29] = v4;
      v5 = v4;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
      {
        v5 = v4;
        if ( (byte_1C0206F32 & 0x10) != 0 )
        {
          v10[0] = SpinLock;
          v10[1] = 0LL;
          McTemplateK0ppppqpqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_FIN,
            (unsigned int)v10,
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
          v5 = SpinLock[29];
        }
      }
      v11 = 0;
      SpinLock[29] = v5 | 0x200000;
      *((_QWORD *)SpinLock + 55) = &v11;
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
      v6 = *((_QWORD *)SpinLock + 11);
      v7 = *((_QWORD *)SpinLock + 12);
      v9 = 2;
      (*(void (__fastcall **)(KSPIN_LOCK, int *))(v6 + 8))(v7, &v9);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, (PKSPIN_LOCK)SpinLock + 55, 0, v8);
      if ( (SpinLock[29] & 4) == 0 && (SpinLock[30] & 2) == 0 )
        TcpShutdownTcb((unsigned __int16 *)SpinLock, 0, 0);
    }
  }
}
