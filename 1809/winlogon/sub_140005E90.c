/*
 * XREFs of sub_140005E90 @ 0x140005E90
 * Callers:
 *     sub_140005E40 @ 0x140005E40 (sub_140005E40.c)
 * Callees:
 *     sub_140005EDC @ 0x140005EDC (sub_140005EDC.c)
 */

char __fastcall sub_140005E90(__int64 a1, __int64 a2)
{
  char v4; // r8
  char v5; // r8
  char result; // al

  sub_140005EDC(a1 + 24, a2 + 24);
  v4 = *(_BYTE *)(a1 + 56);
  *(_BYTE *)(a1 + 56) = *(_BYTE *)(a2 + 56);
  *(_BYTE *)(a2 + 56) = v4;
  v5 = *(_BYTE *)(a1 + 57);
  result = *(_BYTE *)(a2 + 57);
  *(_BYTE *)(a1 + 57) = result;
  *(_BYTE *)(a2 + 57) = v5;
  return result;
}
