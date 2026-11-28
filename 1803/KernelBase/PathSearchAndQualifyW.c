/*
 * XREFs of PathSearchAndQualifyW @ 0x180059BC0
 * Callers:
 *     <none>
 * Callees:
 *     GetFullPathNameW @ 0x180038B20 (GetFullPathNameW.c)
 *     SearchPathW @ 0x180059D00 (SearchPathW.c)
 */

BOOL __stdcall PathSearchAndQualifyW(LPCWSTR pszPath, LPWSTR pszBuf, UINT cchBuf)
{
  WCHAR v6; // dx
  LPCWSTR v7; // r8
  const wchar_t *v8; // rcx
  __int16 v9; // ax
  UINT v10; // eax
  UINT FullPathNameW; // eax
  LPWSTR FilePart; // [rsp+40h] [rbp+8h] BYREF

  if ( !pszPath || !cchBuf || !pszBuf )
    return 0;
  v6 = *pszPath;
  v7 = pszPath;
  if ( *pszPath )
  {
LABEL_5:
    v8 = L":/\\";
    v9 = 58;
    while ( v6 != v9 )
    {
      v9 = v8[1];
      ++v8;
      if ( !v9 )
      {
        v6 = v7[1];
        ++v7;
        if ( v6 )
          goto LABEL_5;
        goto LABEL_9;
      }
    }
  }
  else
  {
LABEL_9:
    v10 = SearchPathW(0LL, pszPath, 0LL, cchBuf, pszBuf, &FilePart);
    if ( v10 && v10 < cchBuf )
      return 1;
  }
  FullPathNameW = GetFullPathNameW(pszPath, cchBuf, pszBuf, &FilePart);
  if ( FullPathNameW && FullPathNameW < cchBuf )
    return 1;
  *pszBuf = 0;
  return 0;
}
