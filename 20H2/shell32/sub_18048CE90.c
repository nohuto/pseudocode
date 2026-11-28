/*
 * XREFs of sub_18048CE90 @ 0x18048CE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18048CE90(volatile signed __int32 *a1)
{
  if ( a1 )
    _InterlockedIncrement(a1);
  *((_DWORD *)a1 + 11) = 1;
  return 0LL;
}
