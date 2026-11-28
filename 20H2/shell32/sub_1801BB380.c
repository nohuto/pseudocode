/*
 * XREFs of sub_1801BB380 @ 0x1801BB380
 * Callers:
 *     sub_1801B92A8 @ 0x1801B92A8 (sub_1801B92A8.c)
 *     sub_1801BB4A0 @ 0x1801BB4A0 (sub_1801BB4A0.c)
 *     sub_1801BB5EC @ 0x1801BB5EC (sub_1801BB5EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801BB380(__int64 a1)
{
  __int64 v3; // rcx

  if ( !a1 )
    return 1LL;
  v3 = -1LL;
  do
    ++v3;
  while ( *(_BYTE *)(a1 + v3) );
  return v3 + 1;
}
