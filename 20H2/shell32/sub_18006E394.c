/*
 * XREFs of sub_18006E394 @ 0x18006E394
 * Callers:
 *     sub_1800B1AB0 @ 0x1800B1AB0 (sub_1800B1AB0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006E500 @ 0x18006E500 (sub_18006E500.c)
 *     sub_18006E5B4 @ 0x18006E5B4 (sub_18006E5B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802B97A8 @ 0x1802B97A8 (sub_1802B97A8.c)
 */

__int64 __fastcall sub_18006E394(__int64 a1, WCHAR *a2)
{
  int v3; // ebx
  DWORD FileAttributesW; // eax
  __int64 v5; // r8
  __int64 v6; // rdx
  DWORD v7; // edi
  char v8; // bp
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  *a2 = 0;
  v3 = sub_180055790(pszPath, 260LL, a1);
  if ( v3 >= 0 )
  {
    while ( PathRemoveFileSpecW(pszPath) && !PathIsRootW(pszPath) )
    {
      FileAttributesW = GetFileAttributesW(pszPath);
      LOBYTE(v5) = 3;
      LOBYTE(v6) = 1;
      v7 = FileAttributesW;
      sub_18006E500(&unk_1806DB600, v6, v5);
      v8 = sub_18006E5B4(pszPath);
      if ( v7 == -1 )
      {
        v3 = sub_180036360();
        if ( v3 < 0 )
          return (unsigned int)v3;
      }
      else
      {
        v3 = 0;
      }
      if ( (v7 & 0x10) != 0 )
      {
        if ( v8 )
        {
          v3 = sub_1802B97A8(pszPath, pszPath);
          if ( v3 == 1 )
            break;
        }
      }
      if ( v3 < 0 )
        return (unsigned int)v3;
    }
    v3 = sub_180055790(a2, 260LL, (__int64)pszPath);
    if ( v3 >= 0 )
      return (unsigned int)PathCchAddBackslash(a2, 0x104uLL);
  }
  return (unsigned int)v3;
}
