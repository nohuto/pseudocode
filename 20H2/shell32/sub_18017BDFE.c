/*
 * XREFs of sub_18017BDFE @ 0x18017BDFE
 * Callers:
 *     sub_18009E164 @ 0x18009E164 (sub_18009E164.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18017BDFE(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = *(_BYTE *)(a1 + 8);
  return UxTheme_133(*(_QWORD *)a1, a2);
}
