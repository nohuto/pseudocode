/*
 * XREFs of sub_1800E4B0C @ 0x1800E4B0C
 * Callers:
 *     sub_1800E4334 @ 0x1800E4334 (sub_1800E4334.c)
 *     sub_1800E4454 @ 0x1800E4454 (sub_1800E4454.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E4A64 @ 0x1800E4A64 (sub_1800E4A64.c)
 *     sub_18033E7D0 @ 0x18033E7D0 (sub_18033E7D0.c)
 *     sub_18033E9B8 @ 0x18033E9B8 (sub_18033E9B8.c)
 * Callees:
 *     sub_1800E4E64 @ 0x1800E4E64 (sub_1800E4E64.c)
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 */

__int64 __fastcall sub_1800E4B0C(__int64 a1, LPCWSTR lpString, __int64 a3, __int64 a4, void *Src, int a6, int a7)
{
  int v8; // edi
  __int64 result; // rax
  WCHAR v10; // cx

  v8 = a1;
  result = sub_1800E5400(a1);
  if ( (int)result >= 0 )
  {
    result = 2147942487LL;
    if ( lpString )
    {
      result = 2147500037LL;
      if ( a6 )
        return sub_1800E4E64(v8, Src, lpString, a7);
      if ( *lpString != 46 )
        return sub_1800E4E64(v8, Src, lpString, a7);
      if ( lpString[1] != 46 )
        return sub_1800E4E64(v8, Src, lpString, a7);
      v10 = lpString[2];
      if ( v10 )
      {
        if ( v10 != 47 && v10 != 92 )
          return sub_1800E4E64(v8, Src, lpString, a7);
      }
    }
  }
  return result;
}
