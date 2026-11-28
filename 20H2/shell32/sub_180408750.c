/*
 * XREFs of sub_180408750 @ 0x180408750
 * Callers:
 *     sub_180013750 @ 0x180013750 (sub_180013750.c)
 *     sub_180336DF0 @ 0x180336DF0 (sub_180336DF0.c)
 * Callees:
 *     sub_180408E90 @ 0x180408E90 (sub_180408E90.c)
 */

unsigned int __fastcall sub_180408750(__int64 a1, char a2, int a3, __int64 a4)
{
  unsigned int result; // eax

  if ( (a2 & 0x10) != 0 )
    result = 43536;
  else
    result = sub_180408E90(*(unsigned int *)(a1 + 144), a4) | 0x8800;
  if ( a3 )
    return result & 0xFFFB7BFF | 0x400;
  return result;
}
