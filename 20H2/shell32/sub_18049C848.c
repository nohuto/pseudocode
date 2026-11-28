/*
 * XREFs of sub_18049C848 @ 0x18049C848
 * Callers:
 *     sub_18049C87C @ 0x18049C87C (sub_18049C87C.c)
 *     sub_18049CD00 @ 0x18049CD00 (sub_18049CD00.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 */

__int64 __fastcall sub_18049C848(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 104);
  if ( v2 < 0 )
    sub_1800BC3D0(2 * v2);
  return sub_18001D3AC((__int64 *)(a1 + 24));
}
