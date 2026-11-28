/*
 * XREFs of sub_1C0016170 @ 0x1C0016170
 * Callers:
 *     sub_1C0013C58 @ 0x1C0013C58 (sub_1C0013C58.c)
 *     sub_1C0013D98 @ 0x1C0013D98 (sub_1C0013D98.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0016170(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
    a1 = *(_QWORD *)(a1 + 96);
  return a1 + 32;
}
