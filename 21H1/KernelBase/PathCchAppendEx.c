/*
 * XREFs of PathCchAppendEx @ 0x180027610
 * Callers:
 *     PathAppendW @ 0x1800743D0 (PathAppendW.c)
 *     PathCchAppend @ 0x180077FB0 (PathCchAppend.c)
 * Callees:
 *     PathCchCombineEx @ 0x1800276B0 (PathCchCombineEx.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18004A8A8 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchAppendEx(PWSTR pszPath, size_t cchPath, PCWSTR pszMore, ULONG dwFlags)
{
  const WCHAR *v5; // rbx
  BOOL v9; // eax
  int v10; // r11d
  const wchar_t *v11; // r9
  PCWSTR v12; // r10
  int v13; // ecx
  int v14; // edx
  int v15; // ecx
  int v16; // r8d

  v5 = pszMore;
  if ( !pszMore )
    return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
  if ( *pszMore == 92 && pszMore[1] == 92 )
  {
    if ( pszMore[2] != 63 )
    {
      v9 = !PathIsVolumeGUIDWorker(pszMore);
      goto LABEL_21;
    }
    v10 = 5;
    v11 = L"\\UNC\\";
    v12 = pszMore + 3;
    do
    {
      v13 = *v12++;
      v14 = v13 + 32;
      if ( (unsigned int)(v13 - 65) > 0x19 )
        v14 = v13;
      v15 = *v11++;
      v16 = v15 + 32;
      if ( (unsigned int)(v15 - 65) > 0x19 )
        v16 = v15;
      --v10;
    }
    while ( v10 && v14 && v14 == v16 );
    if ( v14 == v16 )
    {
      v9 = 1;
LABEL_21:
      if ( v9 )
        return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
    }
  }
  if ( wcsncmp(v5, L"\\\\?\\", 4uLL) )
  {
    while ( *v5 == 92 )
      ++v5;
  }
  return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
}
