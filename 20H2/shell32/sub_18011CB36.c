/*
 * XREFs of sub_18011CB36 @ 0x18011CB36
 * Callers:
 *     sub_18011CB2A @ 0x18011CB2A (sub_18011CB2A.c)
 *     sub_18011CBB5 @ 0x18011CBB5 (sub_18011CBB5.c)
 *     sub_18011CBC7 @ 0x18011CBC7 (sub_18011CBC7.c)
 *     sub_18011CBD9 @ 0x18011CBD9 (sub_18011CBD9.c)
 *     sub_18011CBEB @ 0x18011CBEB (sub_18011CBEB.c)
 *     sub_18011CBFD @ 0x18011CBFD (sub_18011CBFD.c)
 *     sub_18011CC0F @ 0x18011CC0F (sub_18011CC0F.c)
 *     sub_18011CC21 @ 0x18011CC21 (sub_18011CC21.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011CB36(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B3028, v4);
  return v5(a1, a2, a3, a4);
}
