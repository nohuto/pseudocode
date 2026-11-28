/*
 * XREFs of sub_1802B5A9C @ 0x1802B5A9C
 * Callers:
 *     sub_1800AA1F4 @ 0x1800AA1F4 (sub_1800AA1F4.c)
 * Callees:
 *     sub_180085DC8 @ 0x180085DC8 (sub_180085DC8.c)
 *     sub_1802B5B00 @ 0x1802B5B00 (sub_1802B5B00.c)
 */

__int64 *__fastcall sub_1802B5A9C(__int64 a1, _DWORD *a2)
{
  __int64 *result; // rax
  _DWORD *v5; // rcx
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  result = sub_180085DC8(a1, (void (*)(void))sub_18010E400);
  v5 = (_DWORD *)result[1];
  if ( *v5 > 5u )
  {
    LODWORD(v6) = *a2;
    v7 = a1;
    return (__int64 *)sub_1802B5B00((int)v5, (int)&dword_180618356, (__int64)&v7, (__int64)&v6);
  }
  return result;
}
