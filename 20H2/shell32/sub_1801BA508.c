/*
 * XREFs of sub_1801BA508 @ 0x1801BA508
 * Callers:
 *     sub_1801BA57C @ 0x1801BA57C (sub_1801BA57C.c)
 *     sub_1801BAC88 @ 0x1801BAC88 (sub_1801BAC88.c)
 *     sub_1801BAD2C @ 0x1801BAD2C (sub_1801BAD2C.c)
 *     sub_180280010 @ 0x180280010 (sub_180280010.c)
 * Callees:
 *     sub_18006CAD4 @ 0x18006CAD4 (sub_18006CAD4.c)
 */

DWORD __fastcall sub_1801BA508(int a1, int a2, int a3, __int64 a4, int a5, __int64 a6)
{
  DWORD result; // eax

  result = GetLastError();
  if ( !result )
  {
    sub_18006CAD4(a1, a2, a3, 0, 0LL, a6, 2, -2147024228);
    return 668;
  }
  return result;
}
