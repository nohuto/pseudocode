/*
 * XREFs of PathRelativePathToW @ 0x180004E70
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001CE50 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800288D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathRemoveFileSpecW @ 0x180068EF0 (PathRemoveFileSpecW.c)
 *     PathCommonPrefixW @ 0x1800699D0 (PathCommonPrefixW.c)
 *     PathFindNextComponentW @ 0x1800815E0 (PathFindNextComponentW.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

BOOL __stdcall PathRelativePathToW(LPWSTR pszPath, LPCWSTR pszFrom, DWORD dwAttrFrom, LPCWSTR pszTo, DWORD dwAttrTo)
{
  char v6; // si
  unsigned int v9; // eax
  __int64 v10; // rdi
  signed int v11; // eax
  LPWSTR NextComponentW; // rsi
  WCHAR v13; // cx
  const unsigned __int16 *v14; // r8
  __int64 v16; // r8
  LPWSTR v17; // rdx
  WCHAR v18; // ax
  WCHAR v19; // ax
  LPWSTR v20; // rax
  WCHAR pszPatha[264]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR pszFile2[264]; // [rsp+230h] [rbp-248h] BYREF

  v6 = dwAttrFrom;
  if ( pszFrom )
    StringCchCopyW(pszPatha, 0x104uLL, pszFrom);
  if ( pszTo )
    StringCchCopyW(pszFile2, 0x104uLL, pszTo);
  if ( !pszPath )
    return 0;
  *pszPath = 0;
  if ( !pszFrom || !pszTo )
    return 0;
  if ( (v6 & 0x10) == 0 )
    PathRemoveFileSpecW(pszPatha);
  if ( (dwAttrTo & 0x10) == 0 )
    PathRemoveFileSpecW(pszFile2);
  v9 = PathCommonPrefixW(pszPatha, pszFile2, 0LL);
  v10 = v9;
  if ( !v9 )
    return 0;
  v11 = 0;
  NextComponentW = &pszPatha[v10];
  v13 = *NextComponentW;
  if ( !*NextComponentW )
  {
    v16 = 260LL;
    v17 = pszPath;
    do
    {
      if ( v16 == -2147483386 )
        break;
      v19 = *(LPWSTR)((char *)v17 + (char *)L"." - (char *)pszPath);
      if ( !v19 )
        break;
      *v17++ = v19;
      --v16;
    }
    while ( v16 );
    goto LABEL_39;
  }
  if ( v13 == 92 )
  {
    NextComponentW = &pszPatha[v10 + 1];
    v13 = *NextComponentW;
  }
  if ( !v13 )
  {
    v16 = 260LL;
    v17 = pszPath;
    do
    {
      if ( v16 == -2147483386 )
        break;
      v18 = *(LPWSTR)((char *)v17 + (char *)L"." - (char *)pszPath);
      if ( !v18 )
        break;
      *v17++ = v18;
      --v16;
    }
    while ( v16 );
LABEL_39:
    v20 = v17 - 1;
    if ( v16 )
      v20 = v17;
    *v20 = 0;
    v11 = v16 == 0 ? 0x8007007A : 0;
LABEL_21:
    if ( v11 >= 0 )
    {
      if ( pszTo[v10] )
      {
        if ( pszTo[v10] != 92 )
          v10 = (unsigned int)(v10 - 1);
        v11 = StringCchCatW(pszPath, 0x104uLL, &pszTo[v10]);
      }
      if ( v11 >= 0 )
        return 1;
    }
    goto LABEL_28;
  }
  while ( v11 >= 0 )
  {
    NextComponentW = PathFindNextComponentW(NextComponentW);
    v14 = L"..\\";
    if ( !*NextComponentW )
      v14 = L"..";
    v11 = StringCchCatW(pszPath, 0x104uLL, v14);
    if ( !*NextComponentW )
      goto LABEL_21;
  }
LABEL_28:
  *pszPath = 0;
  return 0;
}
