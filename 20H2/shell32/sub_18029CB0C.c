/*
 * XREFs of sub_18029CB0C @ 0x18029CB0C
 * Callers:
 *     sub_18029CABC @ 0x18029CABC (sub_18029CABC.c)
 *     sub_18029CD90 @ 0x18029CD90 (sub_18029CD90.c)
 *     sub_18029CED0 @ 0x18029CED0 (sub_18029CED0.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 */

__int64 __fastcall sub_18029CB0C(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 < 0 )
    sub_1800BC3D0(2 * v2);
  return sub_18001D3AC((__int64 *)(a1 + 56));
}
