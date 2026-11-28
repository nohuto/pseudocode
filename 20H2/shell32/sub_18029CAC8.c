/*
 * XREFs of sub_18029CAC8 @ 0x18029CAC8
 * Callers:
 *     sub_18029CC5C @ 0x18029CC5C (sub_18029CC5C.c)
 *     sub_18029CD50 @ 0x18029CD50 (sub_18029CD50.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 */

__int64 __fastcall sub_18029CAC8(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 184);
  if ( v2 < 0 )
    sub_1800BC3D0(2 * v2);
  sub_18001D3AC((__int64 *)(a1 + 168));
  return sub_1800454D8(a1 + 40);
}
