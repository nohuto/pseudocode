/*
 * XREFs of sub_1803A1098 @ 0x1803A1098
 * Callers:
 *     sub_180240138 @ 0x180240138 (sub_180240138.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803A188C @ 0x1803A188C (sub_1803A188C.c)
 */

__int64 __fastcall sub_1803A1098(int a1, int a2, int a3, int a4, __int64 a5)
{
  int v5; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  v5 = sub_1803A188C(a1, a2, a3, a4, a5, (__int64)&pvar);
  if ( v5 >= 0 )
    PropVariantClear(&pvar);
  return (unsigned int)v5;
}
