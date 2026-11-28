/*
 * XREFs of TcpInspectFin @ 0x1C0001008
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpAllowFin @ 0x1C00010C4 (TcpAllowFin.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall TcpInspectFin(__int64 a1)
{
  __int64 v2; // rsi
  int v3; // ebp
  int v4; // edi
  __int64 result; // rax
  int v6; // eax
  _QWORD v7[2]; // [rsp+48h] [rbp-20h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  v2 = *(_QWORD *)(a1 + 672);
  LOBYTE(v3) = 0;
  if ( (*(_DWORD *)(v2 + 32) & 0x200) != 0
    || (v3 = InitializeEndpointContextFromParentContext(*(_QWORD *)(a1 + 672)), v3 >= 0) )
  {
    v4 = WfpStreamInspectRemoteDisconnect(v2, 0LL);
  }
  else
  {
    v4 = 0;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
  {
    v7[1] = 0LL;
    v7[0] = a1;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v7,
      a1,
      v2,
      6,
      v4,
      v3);
  }
  if ( v4 == 1 )
  {
    if ( !*(_DWORD *)(a1 + 104) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 104), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(a1 + 116) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 512);
      }
      else
      {
        *(_QWORD *)(a1 + 512) = 0LL;
        TcpCleanupTcbWorkQueueRoutine();
      }
    }
    return TcpAllowFin((PKSPIN_LOCK)a1);
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 116);
    if ( v4 )
    {
      result = v6 | 0x40u;
      *(_DWORD *)(a1 + 116) = result;
    }
    else
    {
      *(_DWORD *)(a1 + 116) = v6 | 0x400;
      TcpAbortTcbDelivery(a1, 3221225506LL);
      return TcpDereferenceTcb(a1);
    }
  }
  return result;
}
