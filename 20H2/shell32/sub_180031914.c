/*
 * XREFs of sub_180031914 @ 0x180031914
 * Callers:
 *     sub_1800313D4 @ 0x1800313D4 (sub_1800313D4.c)
 *     sub_1800932F8 @ 0x1800932F8 (sub_1800932F8.c)
 * Callees:
 *     sub_1800319FC @ 0x1800319FC (sub_1800319FC.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180031914(int a1, WCHAR *a2)
{
  HRESULT v4; // ebx
  const WCHAR *v5; // r8
  _BYTE v7[16]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  v4 = -2147467259;
  if ( (int)sub_1800319FC(pszPath) >= 0 )
  {
    v4 = PathCchAppend(pszPath, 0x104uLL, L"Transcoded");
    if ( v4 >= 0 )
    {
      if ( a1 < 0 )
      {
        v5 = L"Wallpaper";
      }
      else
      {
        v4 = sub_180056860(v7, 5LL, L"_%3.3d", (unsigned int)a1);
        if ( v4 < 0 )
          return (unsigned int)v4;
        v5 = (const WCHAR *)v7;
      }
      v4 = sub_18007B840(pszPath, 260LL, v5);
      if ( v4 >= 0 )
        return (unsigned int)PathCchCanonicalize(a2, 0x104uLL, pszPath);
    }
  }
  return (unsigned int)v4;
}
