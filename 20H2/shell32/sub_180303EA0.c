/*
 * XREFs of sub_180303EA0 @ 0x180303EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180311E10 @ 0x180311E10 (sub_180311E10.c)
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 */

__int64 __fastcall sub_180303EA0(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  if ( !*(_BYTE *)(v1 + 2021) )
    return sub_18031768C(v1);
  if ( (unsigned __int8)sub_180311E10(v1) )
    sub_180314944(v1, 2LL);
  return sub_18030B1B8(v1);
}
