/*
 * XREFs of sub_180308070 @ 0x180308070
 * Callers:
 *     <none>
 * Callees:
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 */

__int64 __fastcall sub_180308070(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 136) )
    sub_180314944(*(_QWORD *)(a1 + 152), *(_BYTE *)(*(_QWORD *)(a1 + 152) + 2021LL) != 0 ? 2 : 0);
  return 0LL;
}
