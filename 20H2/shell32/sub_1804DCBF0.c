/*
 * XREFs of sub_1804DCBF0 @ 0x1804DCBF0
 * Callers:
 *     sub_1804DC79C @ 0x1804DC79C (sub_1804DC79C.c)
 *     sub_1804DCB0C @ 0x1804DCB0C (sub_1804DCB0C.c)
 * Callees:
 *     sub_18003FF74 @ 0x18003FF74 (sub_18003FF74.c)
 *     SHELL32_901 @ 0x1804AEB60 (SHELL32_901.c)
 */

signed int __fastcall sub_1804DCBF0(__int64 a1, char a2)
{
  bool v4; // bl
  signed int result; // eax

  v4 = 0;
  if ( !SHELL32_901(4, 0LL) )
    v4 = SHELL32_901(2, 0LL) >= 0;
  sub_18003FF74(a1 + 48, a2, 0);
  result = SHELL32_901(7, 0LL);
  if ( v4 )
    return SHELL32_901(3, *(unsigned int *)(a1 + 1080));
  return result;
}
