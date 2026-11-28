/*
 * XREFs of sub_1C000C178 @ 0x1C000C178
 * Callers:
 *     sub_1C004AE04 @ 0x1C004AE04 (sub_1C004AE04.c)
 * Callees:
 *     sub_1C00078A0 @ 0x1C00078A0 (sub_1C00078A0.c)
 */

bool __fastcall sub_1C000C178(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  bool result; // al
  __int16 v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  result = 0;
  if ( a4 )
  {
    sub_1C00078A0(a1, a2, a3, (unsigned __int8 *)&v5, a4 + 2, 2);
    if ( ((((unsigned __int8)v5 >> 4) - 4) & 0xFFFD) == 0 && (v5 & 0x100) != 0 )
      return 1;
  }
  return result;
}
