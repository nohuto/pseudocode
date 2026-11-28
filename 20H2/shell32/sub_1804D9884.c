/*
 * XREFs of sub_1804D9884 @ 0x1804D9884
 * Callers:
 *     sub_1804E8500 @ 0x1804E8500 (sub_1804E8500.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1804D9884(__int64 a1, IPropertyBag *a2)
{
  wchar_t **v3; // rbx
  int result; // eax
  __int64 v6; // r15
  unsigned int v7; // edi
  __int64 v8; // rsi
  wchar_t **v9; // r14
  WCHAR propName[64]; // [rsp+30h] [rbp-B8h] BYREF

  v3 = off_1805DA400;
  result = 0;
  v6 = 1323LL;
  do
  {
    if ( (__int64)v3 > (__int64)off_1805DA408 )
      break;
    v7 = 0;
    v8 = 0LL;
    v9 = &off_1805DA348;
    do
    {
      if ( v7 >= 6 )
        break;
      result = sub_180056860((char *)propName, 59LL, (const char *)L"%s%s", *v3, *v9);
      if ( result >= 0 )
        result = PSPropertyBag_WriteBOOL(a2, propName, *(_DWORD *)(a1 + 4 * (v6 + v8)));
      ++v7;
      ++v8;
      v9 += 4;
    }
    while ( result >= 0 );
    ++v3;
    v6 += 6LL;
  }
  while ( result >= 0 );
  return result;
}
