/*
 * XREFs of sub_1800057D8 @ 0x1800057D8
 * Callers:
 *     sub_180003320 @ 0x180003320 (sub_180003320.c)
 *     sub_1802ACCA0 @ 0x1802ACCA0 (sub_1802ACCA0.c)
 *     sub_1804358D4 @ 0x1804358D4 (sub_1804358D4.c)
 *     sub_180459BA4 @ 0x180459BA4 (sub_180459BA4.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180078A48 @ 0x180078A48 (sub_180078A48.c)
 */

__int64 __fastcall sub_1800057D8(LPVOID lpMem)
{
  __int64 result; // rax

  if ( lpMem )
  {
    sub_180078A48();
    return sub_180069B90(lpMem);
  }
  return result;
}
