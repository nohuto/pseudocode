/*
 * XREFs of PathCchAppendEx @ 0x18002D9D0
 * Callers:
 *     PathAppendW @ 0x180075B40 (PathAppendW.c)
 *     PathCchAppend @ 0x180079AC0 (PathCchAppend.c)
 * Callees:
 *     PathCchCombineEx @ 0x18002DA80 (PathCchCombineEx.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002F050 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchAppendEx(PWSTR pszPath, size_t cchPath, PCWSTR pszMore, ULONG dwFlags)
{
  const WCHAR *v5; // rbx
  int v9; // r11d
  const wchar_t *v10; // r9
  PCWSTR v11; // r10
  int v12; // ecx
  int v13; // edx
  int v14; // ecx
  int v15; // r8d

  v5 = pszMore;
  if ( !pszMore )
    return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
  if ( *pszMore != 92 || pszMore[1] != 92 )
    goto LABEL_3;
  if ( pszMore[2] != 63 )
  {
    if ( !PathIsVolumeGUIDWorker(pszMore) )
      return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
    goto LABEL_3;
  }
  v9 = 5;
  v10 = L"\\UNC\\";
  v11 = pszMore + 3;
  do
  {
    v12 = *v11++;
    ++v10;
    v13 = v12 + 32;
    if ( (unsigned int)(v12 - 65) > 0x19 )
      v13 = v12;
    v14 = *(v10 - 1);
    v15 = v14 + 32;
    if ( (unsigned int)(v14 - 65) > 0x19 )
      v15 = *(v10 - 1);
    --v9;
  }
  while ( v9 && v13 && v13 == v15 );
  if ( v13 != v15 )
  {
LABEL_3:
    if ( wcsncmp(v5, L"\\\\?\\", 4uLL) && *v5 == 92 )
    {
      do
        ++v5;
      while ( *v5 == 92 );
    }
  }
  return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
}
