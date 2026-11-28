/*
 * XREFs of TcpInspectFin @ 0x1C002BEC0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C001564C (InitializeEndpointContextFromParentContext.c)
 *     TcpAllowFin @ 0x1C002A604 (TcpAllowFin.c)
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C006237C (TcpAbortTcbDelivery.c)
 *     TcpCleanupTcb @ 0x1C006784C (TcpCleanupTcb.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 */

char __fastcall TcpInspectFin(volatile signed __int32 *SpinLock)
{
  KSPIN_LOCK v2; // rsi
  int v3; // ebp
  int v4; // edi
  int v5; // eax
  int v6; // eax
  _QWORD v8[2]; // [rsp+48h] [rbp-20h] BYREF

  _InterlockedIncrement(SpinLock + 26);
  v2 = *((_QWORD *)SpinLock + 88);
  v3 = 0;
  if ( (*(_DWORD *)(v2 + 32) & 0x200) == 0 )
    v3 = InitializeEndpointContextFromParentContext(*((_QWORD *)SpinLock + 88));
  if ( v3 < 0 )
    v4 = 0;
  else
    v4 = WfpStreamInspectRemoteDisconnect(v2, 0LL);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9B & 0x10) != 0 )
  {
    v8[1] = 0LL;
    v8[0] = SpinLock;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v8,
      (_DWORD)SpinLock,
      v2,
      6,
      v4,
      v3);
  }
  if ( v4 == 1 )
  {
    if ( !*((_DWORD *)SpinLock + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
      TcpCleanupTcb(SpinLock);
    LOBYTE(v5) = TcpAllowFin((PKSPIN_LOCK)SpinLock);
  }
  else
  {
    v6 = *((_DWORD *)SpinLock + 29);
    if ( v4 )
    {
      v5 = v6 | 0x40;
      *((_DWORD *)SpinLock + 29) = v5;
    }
    else
    {
      *((_DWORD *)SpinLock + 29) = v6 | 0x400;
      TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      LOBYTE(v5) = TcpDereferenceTcb(SpinLock);
    }
  }
  return v5;
}
