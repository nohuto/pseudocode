/*
 * XREFs of sub_1803FBDCC @ 0x1803FBDCC
 * Callers:
 *     sub_1803FB150 @ 0x1803FB150 (sub_1803FB150.c)
 *     sub_1803FCA90 @ 0x1803FCA90 (sub_1803FCA90.c)
 *     sub_1803FD680 @ 0x1803FD680 (sub_1803FD680.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1803FBDCC(PCWSTR pszMore, char **a2)
{
  HRESULT result; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-238h]
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = SHGetFolderPathEx_0(&rfid, 0x4000LL, 0LL, pszPath, 260);
  if ( result >= 0 )
  {
    result = PathCchAppend(pszPath, 0x104uLL, L"Temp");
    if ( result >= 0 )
    {
      result = PathCchAppend(pszPath, 0x104uLL, pszMore);
      if ( result >= 0 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( pszPath[v7] );
        return sub_180062A10(v6, v5, pszPath, v7, v8, a2);
      }
    }
  }
  return result;
}
