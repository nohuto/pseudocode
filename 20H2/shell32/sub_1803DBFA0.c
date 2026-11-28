/*
 * XREFs of sub_1803DBFA0 @ 0x1803DBFA0
 * Callers:
 *     sub_1803DBFDC @ 0x1803DBFDC (sub_1803DBFDC.c)
 *     sub_1803DC990 @ 0x1803DC990 (sub_1803DC990.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 */

__int64 __fastcall sub_1803DBFA0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 144);
  if ( v2 < 0 )
    sub_1800BC3D0(2 * v2);
  return sub_18001D3AC((__int64 *)(a1 + 128));
}
