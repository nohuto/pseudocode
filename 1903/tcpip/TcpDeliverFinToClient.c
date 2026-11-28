/*
 * XREFs of TcpDeliverFinToClient @ 0x1C0041A08
 * Callers:
 *     TcpDeliverReceive @ 0x1C0026330 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C005BA90 (TcpDeliverInput.c)
 *     TcpInjectReceive @ 0x1C01418C0 (TcpInjectReceive.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0027060 (TcpLeaveTcbDelivery.c)
 *     TcpFlushRequestReceive @ 0x1C002B0DC (TcpFlushRequestReceive.c)
 *     TcpNotifyDisconnectDelivery @ 0x1C0041AE8 (TcpNotifyDisconnectDelivery.c)
 *     TcpHasRequestReceive @ 0x1C0041B40 (TcpHasRequestReceive.c)
 *     TcpSetTcbDelivery @ 0x1C0041D24 (TcpSetTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C0138F74 (McTemplateK0ppppqpqqqq.c)
 */

__int64 __fastcall TcpDeliverFinToClient(KSPIN_LOCK *SpinLock)
{
  unsigned int v1; // edx
  __int64 result; // rax
  unsigned int v4; // edx
  __int64 v5; // r8
  unsigned int v6; // [rsp+60h] [rbp-48h]
  _QWORD v7[2]; // [rsp+70h] [rbp-38h] BYREF
  int v8; // [rsp+80h] [rbp-28h]
  _QWORD v9[2]; // [rsp+88h] [rbp-20h] BYREF

  v1 = *((_DWORD *)SpinLock + 29);
  result = 0LL;
  v7[0] = 0LL;
  v7[1] = 0LL;
  v8 = 0;
  if ( (v1 & 0x200000) == 0 )
  {
    if ( (unsigned __int8)TcpHasRequestReceive() )
    {
      TcpFlushRequestReceive(SpinLock, 0);
      v4 = *((_DWORD *)SpinLock + 29);
    }
    result = 256LL;
    if ( (v4 & 0x100) == 0 )
    {
      *((_DWORD *)SpinLock + 29) = v4 | 0x100;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
        && (byte_1C020AC92 & 0x10) != 0 )
      {
        v6 = *((_DWORD *)SpinLock + 90);
        v9[1] = 0LL;
        v9[0] = SpinLock;
        McTemplateK0ppppqpqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DELIVERY_FIN,
          (unsigned int)v9,
          (_DWORD)SpinLock,
          (_BYTE)SpinLock - 120,
          0,
          0,
          0,
          0,
          0,
          0,
          0,
          v6);
      }
      LOBYTE(v5) = 1;
      TcpSetTcbDelivery(SpinLock, SpinLock + 49, v5);
      SpinLock[49] = (KSPIN_LOCK)v7;
      TcpNotifyDisconnectDelivery(SpinLock);
      TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, SpinLock + 49);
      result = *((unsigned int *)SpinLock + 29);
      if ( (result & 4) == 0 && (SpinLock[15] & 2) == 0 )
        return TcpShutdownTcb(SpinLock);
    }
  }
  return result;
}
