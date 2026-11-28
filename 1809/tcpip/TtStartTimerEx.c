/*
 * XREFs of TtStartTimerEx @ 0x1C006EAB0
 * Callers:
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     IppStartUnicastAddressTimer @ 0x1C008BED4 (IppStartUnicastAddressTimer.c)
 *     IppRefreshUnicastRoute @ 0x1C00A0424 (IppRefreshUnicastRoute.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C00A09E4 (IppModifyMulticastGroupUnderLock.c)
 *     IppStartNeighborTimer @ 0x1C00B1FF8 (IppStartNeighborTimer.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00CA064 (Ipv6pHandleNeighborSolicitation.c)
 *     IppInsertReassembly @ 0x1C00D0DC0 (IppInsertReassembly.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00E4C64 (Ipv6pRestartRouterDnsTimer.c)
 *     IppRestartMfeTimer @ 0x1C01923F4 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0192554 (IppStartMfeTimer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtStartTimerEx(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v5; // edi
  int v8; // ecx
  int v9; // eax
  __int64 v10; // rax
  _QWORD *v11; // rcx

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
    v10 = a1 + 8 * ((unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 7);
    v11 = *(_QWORD **)(v10 + 8);
    if ( *v11 != v10 )
      __fastfail(3u);
    *(_QWORD *)a2 = v10;
    *(_QWORD *)(a2 + 8) = v11;
    *v11 = a2;
    *(_QWORD *)(v10 + 8) = a2;
    return 0;
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(a1) )
    RtlResumeTimerWheel(a1, a3);
  if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(a1, a2) )
    return 0;
  return v5;
}
