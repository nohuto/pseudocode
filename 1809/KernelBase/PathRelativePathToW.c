/*
 * XREFs of PathRelativePathToW @ 0x180007270
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathRemoveFileSpecW @ 0x180056FB0 (PathRemoveFileSpecW.c)
 *     PathCommonPrefixW @ 0x180068E30 (PathCommonPrefixW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006D3C4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     PathFindNextComponentW @ 0x1800820A0 (PathFindNextComponentW.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

BOOL __stdcall PathRelativePathToW(LPWSTR pszPath, LPCWSTR pszFrom, DWORD dwAttrFrom, LPCWSTR pszTo, DWORD dwAttrTo)
{
  char v6; // si
  unsigned int v9; // eax
  __int64 v10; // rsi
  int v11; // eax
  WCHAR *v12; // rbx
  WCHAR v13; // cx
  LPWSTR NextComponentW; // rax
  const unsigned __int16 *v15; // r8
  WCHAR v16; // cx
  __int64 v18; // r8
  LPWSTR v19; // rdx
  WCHAR v20; // ax
  WCHAR v21; // ax
  LPWSTR v22; // rax
  WCHAR pszPatha[264]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR pszFile2[264]; // [rsp+230h] [rbp-248h] BYREF

  v6 = dwAttrFrom;
  if ( pszFrom )
    StringCchCopyW(pszPatha, 0x104uLL, pszFrom);
  if ( pszTo )
    StringCchCopyW(pszFile2, 0x104uLL, pszTo);
  if ( pszPath )
  {
    *pszPath = 0;
    if ( pszFrom )
    {
      if ( pszTo )
      {
        if ( (v6 & 0x10) == 0 )
          PathRemoveFileSpecW(pszPatha);
        if ( (dwAttrTo & 0x10) == 0 )
          PathRemoveFileSpecW(pszFile2);
        v9 = PathCommonPrefixW(pszPatha, pszFile2, 0LL);
        v10 = v9;
        if ( v9 )
        {
          v11 = 0;
          v12 = &pszPatha[v10];
          v13 = *v12;
          if ( *v12 )
          {
            if ( v13 == 92 )
            {
              v13 = v12[1];
              ++v12;
            }
            if ( v13 )
            {
              while ( v11 >= 0 )
              {
                NextComponentW = PathFindNextComponentW(v12);
                v15 = L"..\\";
                v12 = NextComponentW;
                if ( !*NextComponentW )
                  v15 = L"..";
                v11 = StringCchCatW(pszPath, 0x104uLL, v15);
                if ( !*v12 )
                  goto LABEL_21;
              }
LABEL_28:
              *pszPath = 0;
              return 0;
            }
            v18 = 260LL;
            v19 = pszPath;
            do
            {
              if ( v18 == -2147483386 )
                break;
              v20 = *(LPWSTR)((char *)v19 + (char *)L"." - (char *)pszPath);
              if ( !v20 )
                break;
              *v19++ = v20;
              --v18;
            }
            while ( v18 );
          }
          else
          {
            v18 = 260LL;
            v19 = pszPath;
            do
            {
              if ( v18 == -2147483386 )
                break;
              v21 = *(LPWSTR)((char *)v19 + (char *)L"." - (char *)pszPath);
              if ( !v21 )
                break;
              *v19++ = v21;
              --v18;
            }
            while ( v18 );
          }
          v22 = v19 - 1;
          if ( v18 )
            v22 = v19;
          *v22 = 0;
          v11 = -2147024774;
          if ( v18 )
            v11 = 0;
LABEL_21:
          if ( v11 >= 0 )
          {
            v16 = pszTo[v10];
            if ( v16 )
            {
              if ( v16 != 92 )
                v10 = (unsigned int)(v10 - 1);
              v11 = StringCchCatW(pszPath, 0x104uLL, &pszTo[v10]);
            }
            if ( v11 >= 0 )
              return 1;
          }
          goto LABEL_28;
        }
      }
    }
  }
  return 0;
}
