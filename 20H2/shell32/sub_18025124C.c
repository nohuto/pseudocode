/*
 * XREFs of sub_18025124C @ 0x18025124C
 * Callers:
 *     sub_1802520B0 @ 0x1802520B0 (sub_1802520B0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18025124C(int a1, int a2)
{
  return (unsigned __int8)a1 - (unsigned int)BYTE2(a2) + 5 <= 0xA
      && BYTE1(a1) - (unsigned int)BYTE1(a2) + 5 <= 0xA
      && BYTE2(a1) - (unsigned int)(unsigned __int8)a2 + 5 <= 0xA;
}
