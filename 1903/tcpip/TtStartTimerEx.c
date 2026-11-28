/*
 * XREFs of TtStartTimerEx @ 0x1C006A91C
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0011C5C (IppHandleAddressLifetimeTimeout.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     IppRefreshUnicastRoute @ 0x1C0084F24 (IppRefreshUnicastRoute.c)
 *     IppStartNeighborTimer @ 0x1C0092F1C (IppStartNeighborTimer.c)
 *     IppStartUnicastAddressTimer @ 0x1C0098D80 (IppStartUnicastAddressTimer.c)
 *     IppResetMulticastTimer @ 0x1C009A474 (IppResetMulticastTimer.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00BF658 (Ipv6pHandleNeighborSolicitation.c)
 *     IppInsertReassembly @ 0x1C00C7514 (IppInsertReassembly.c)
 *     IppRestartMfeTimer @ 0x1C0193A64 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0193BC4 (IppStartMfeTimer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtStartTimerEx(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v5; // edi
  int v8; // ecx
  int v9; // eax
  __int64 v11; // rax
  _QWORD *v12; // rcx

  v5 = a3 + a4;
  if ( !(a3 + a4) )
    v5 = 1;
  v8 = *(_DWORD *)(a2 + 16);
  v9 = v5;
  if ( !v5 )
    v9 = 1;
  *(_DWORD *)(a2 + 20) = v9;
  if ( v8 && v9 - v8 >= 0 )
    return 0;
  if ( !a4 )
  {
    *(_DWORD *)(a2 + 16) = 0;
    v11 = a1 + 8 * ((unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 7);
    v12 = *(_QWORD **)(v11 + 8);
    if ( *v12 != v11 )
      __fastfail(3u);
    *(_QWORD *)a2 = v11;
    *(_QWORD *)(a2 + 8) = v12;
    *v12 = a2;
    *(_QWORD *)(v11 + 8) = a2;
    return 0;
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(a1) )
    RtlResumeTimerWheel(a1, a3);
  if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(a1, a2) )
    return 0;
  return v5;
}
