/*
 * XREFs of NtfsCreateNonpagedFcb @ 0x1C015B024
 * Callers:
 *     NtfsCreateRootFcb @ 0x1C015ADC8 (NtfsCreateRootFcb.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 */

_DWORD *__fastcall NtfsCreateNonpagedFcb(__int64 a1, char a2)
{
  _DWORD *result; // rax

  if ( a2 )
  {
    result = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsFcbNonpagedIndexLookasideList);
    if ( result )
    {
      *result = 15730501;
      return result;
    }
    return 0LL;
  }
  result = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsFcbNonpagedDataLookasideList);
  if ( !result )
    return 0LL;
  *result = 22546243;
  return result;
}
