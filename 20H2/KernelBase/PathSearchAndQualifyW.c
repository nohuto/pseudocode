/*
 * XREFs of PathSearchAndQualifyW @ 0x180058B60
 * Callers:
 *     <none>
 * Callees:
 *     GetFullPathNameW @ 0x18003A1E0 (GetFullPathNameW.c)
 *     SearchPathW @ 0x180058C90 (SearchPathW.c)
 */

BOOL __stdcall PathSearchAndQualifyW(LPCWSTR pszPath, LPWSTR pszBuf, UINT cchBuf)
{
  BOOL v3; // ebx
  WCHAR v7; // dx
  LPCWSTR v8; // rax
  const wchar_t *v9; // rcx
  __int16 v10; // r8
  UINT v11; // eax
  UINT FullPathNameW; // eax
  LPWSTR FilePart; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  if ( pszPath && cchBuf && pszBuf )
  {
    v7 = *pszPath;
    v8 = pszPath;
LABEL_9:
    if ( v7 )
    {
      v9 = L":/\\";
      v10 = 58;
      while ( v7 != v10 )
      {
        v10 = *++v9;
        if ( !*v9 )
        {
          v7 = *++v8;
          goto LABEL_9;
        }
      }
    }
    else
    {
      v8 = 0LL;
    }
    if ( !v8 )
    {
      v11 = SearchPathW(0LL, pszPath, 0LL, cchBuf, pszBuf, &FilePart);
      if ( v11 )
      {
        if ( v11 < cchBuf )
          return 1;
      }
    }
    FullPathNameW = GetFullPathNameW(pszPath, cchBuf, pszBuf, &FilePart);
    if ( FullPathNameW && FullPathNameW < cchBuf )
      return 1;
    else
      *pszBuf = 0;
  }
  return v3;
}
