/*
 * XREFs of sub_1803DBF3C @ 0x1803DBF3C
 * Callers:
 *     sub_1803DC1AC @ 0x1803DC1AC (sub_1803DC1AC.c)
 *     sub_1803DC910 @ 0x1803DC910 (sub_1803DC910.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 */

__int64 __fastcall sub_1803DBF3C(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 160);
  if ( v2 < 0 )
    sub_1800BC3D0(2 * v2);
  return sub_18001D3AC((__int64 *)(a1 + 128));
}
