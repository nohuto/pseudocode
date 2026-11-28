/*
 * XREFs of sub_1801BB3AC @ 0x1801BB3AC
 * Callers:
 *     sub_1801B931C @ 0x1801B931C (sub_1801B931C.c)
 *     sub_1801BB4A0 @ 0x1801BB4A0 (sub_1801BB4A0.c)
 *     sub_1801BB5EC @ 0x1801BB5EC (sub_1801BB5EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801BB3AC(__int64 a1)
{
  __int64 v2; // rax

  if ( !a1 )
    return 2LL;
  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a1 + 2 * v2) );
  return 2 * v2 + 2;
}
