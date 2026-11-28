/*
 * XREFs of IppNeighborSetComputeNextExpirationTick @ 0x1C005A824
 * Callers:
 *     IppInsertNeighbor @ 0x1C005A6E0 (IppInsertNeighbor.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C0161E90 (IppNeighborSetStartOrContinueTimer.c)
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x1C005A89C (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 */

__int64 __fastcall IppNeighborSetComputeNextExpirationTick(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 44) > 0x1F4u )
    *(_DWORD *)(a1 + 48) |= 1u;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 56LL) > *(_DWORD *)(*(_QWORD *)(a1 + 32) + 60LL)
    || (*(_DWORD *)(a1 + 48) & 1) != 0
    || *(_QWORD *)(a1 + 16) )
  {
    result = (unsigned int)(a2 + 1);
    if ( a2 == -1 )
      return 1LL;
  }
  else
  {
    result = TtGetNextExpirationTickAndTryToSuspendTimerWheel(*(_QWORD *)(a1 + 24));
    if ( (_DWORD)result && (int)result - a2 <= 0 )
    {
      result = (unsigned int)(a2 + 1);
      if ( a2 == -1 )
        return 1LL;
    }
  }
  return result;
}
