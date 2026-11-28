/*
 * XREFs of sub_1C004FA10 @ 0x1C004FA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C004FA84 @ 0x1C004FA84 (sub_1C004FA84.c)
 *     sub_1C004FB50 @ 0x1C004FB50 (sub_1C004FB50.c)
 */

char __fastcall sub_1C004FA10(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm6
  char v5; // si
  char v6; // r11

  v4 = 0LL;
  if ( (*(_BYTE *)(a2 + 72) & 0xC) == 0xC )
  {
    v5 = 1;
    v4 = *(_OWORD *)(a1 + 56);
    *(_OWORD *)(a1 + 56) = unk_1C0029568;
  }
  else
  {
    v5 = 0;
  }
  sub_1C004FB50();
  if ( v5 )
    *(_OWORD *)(a1 + 56) = v4;
  sub_1C004FA84(a2);
  return v6;
}
