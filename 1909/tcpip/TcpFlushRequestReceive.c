/*
 * XREFs of TcpFlushRequestReceive @ 0x1C003B0FC
 * Callers:
 *     TcpIoControlTcb @ 0x1C0018464 (TcpIoControlTcb.c)
 *     TcpLeaveTcbDelivery @ 0x1C0037070 (TcpLeaveTcbDelivery.c)
 *     TcpAllowFin @ 0x1C003A624 (TcpAllowFin.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpDeliverFinToClient @ 0x1C0066E30 (TcpDeliverFinToClient.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0141628 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0037070 (TcpLeaveTcbDelivery.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C003B26C (TcpCompleteClientReceiveRequest.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C003B344 (TcpStopTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C0138904 (McTemplateK0ppppqpqqqq.c)
 *     TcpFlushTcbDelivery @ 0x1C0140D70 (TcpFlushTcbDelivery.c)
 */

char __fastcall TcpFlushRequestReceive(KSPIN_LOCK *SpinLock, unsigned int a2)
{
  PKSPIN_LOCK v2; // rdi
  unsigned int v4; // ecx
  _BYTE *v6; // rax
  KSPIN_LOCK v7; // rsi
  KSPIN_LOCK v8; // rbp
  unsigned int v9; // r14d
  __int64 v10; // rcx
  char v12; // [rsp+40h] [rbp-88h]
  KSPIN_LOCK *v13; // [rsp+70h] [rbp-58h] BYREF
  __int64 v14; // [rsp+78h] [rbp-50h]
  _QWORD v15[2]; // [rsp+80h] [rbp-48h] BYREF
  int v16; // [rsp+90h] [rbp-38h]

  v2 = SpinLock + 49;
  v15[0] = 0LL;
  v4 = *((_DWORD *)SpinLock + 29);
  v15[1] = 0LL;
  v16 = 0;
  LODWORD(v6) = v4 >> 21;
  if ( (v4 & 0x200000) != 0 )
  {
    LOBYTE(v6) = *(_BYTE *)*v2;
    if ( ((unsigned __int8)v6 & 4) == 0 )
    {
      *(_BYTE *)*v2 = (unsigned __int8)v6 | 4;
      v6 = (_BYTE *)*v2;
      *(_DWORD *)(*v2 + 12) = a2;
    }
  }
  else if ( v2[1] )
  {
    *((_DWORD *)SpinLock + 29) = v4 | 0x200000;
    v7 = v2[1];
    *v2 = (KSPIN_LOCK)v15;
    do
    {
      v2[1] = 0LL;
      v2[2] = 0LL;
      TcpStopTimerTcbAndTraceInternal(SpinLock, 3LL, 3LL);
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      do
      {
        v8 = v7;
        v9 = a2;
        v7 = *(_QWORD *)(v7 + 56);
        v10 = *(_QWORD *)(v8 + 40);
        if ( v10 )
          v9 = 0;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
        {
          v13 = 0LL;
          v14 = 0LL;
          if ( byte_1C020ACB2 < 0 )
          {
            v12 = *(_QWORD *)(v8 + 32);
            v14 = 0LL;
            v13 = SpinLock;
            McTemplateK0ppppqpqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DELIVERY_FLUSH,
              (unsigned int)&v13,
              (_DWORD)SpinLock,
              (char)v2,
              v8,
              v10,
              0,
              v12,
              v9,
              0,
              0,
              0);
          }
        }
        TcpCompleteClientReceiveRequest(v8, v9, SpinLock);
        FsbFree(v8);
      }
      while ( v7 );
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      v7 = v2[1];
    }
    while ( v7 );
    LOBYTE(v6) = TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, v2);
  }
  if ( SpinLock[62] )
    LOBYTE(v6) = TcpFlushTcbDelivery(SpinLock);
  return (char)v6;
}
