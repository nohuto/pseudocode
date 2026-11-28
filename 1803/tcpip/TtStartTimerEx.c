/*
 * XREFs of TtStartTimerEx @ 0x1C002F908
 * Callers:
 *     IppStartNeighborTimer @ 0x1C002F848 (IppStartNeighborTimer.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0032E54 (Ipv6pHandleNeighborSolicitation.c)
 *     IppStartUnicastAddressTimer @ 0x1C007D5CC (IppStartUnicastAddressTimer.c)
 *     IppRefreshUnicastRoute @ 0x1C007F610 (IppRefreshUnicastRoute.c)
 *     IppRestartMfeTimer @ 0x1C0169094 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C01691F4 (IppStartMfeTimer.c)
 *     IppInsertReassembly @ 0x1C016A910 (IppInsertReassembly.c)
 * Callees:
 *     RtlStartTimerWheelEntryTimer @ 0x1C0031A80 (RtlStartTimerWheelEntryTimer.c)
 */

__int64 __fastcall TtStartTimerEx(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // edi
  int v8; // edx
  int v9; // r10d
  __int16 v10; // r11
  __int64 v12; // rax
  _QWORD *v13; // rcx

  v4 = a3 + a4;
  if ( !(a3 + a4) )
    v4 = 1;
  if ( !(unsigned __int8)RtlStartTimerWheelEntryTimer(a2, 0LL, v4) )
    return 0;
  if ( !v9 )
  {
    *(_DWORD *)(a2 + 16) &= v8;
    v12 = a1
        + 8 * ((unsigned __int16)(v10 + *(_WORD *)(a1 + 24)) + 2LL * (unsigned __int16)(v10 + *(_WORD *)(a1 + 24)) + 7);
    v13 = *(_QWORD **)(v12 + 8);
    if ( *v13 != v12 )
      __fastfail(3u);
    *(_QWORD *)a2 = v12;
    *(_QWORD *)(a2 + 8) = v13;
    *v13 = a2;
    *(_QWORD *)(v12 + 8) = a2;
    return 0;
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(a1) )
    RtlResumeTimerWheel(a1, a3);
  if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(a1, a2) )
    return 0;
  return v4;
}
