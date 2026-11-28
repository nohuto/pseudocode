/*
 * XREFs of PathCchAppendEx @ 0x18002BC60
 * Callers:
 *     PathAppendW @ 0x1800286A0 (PathAppendW.c)
 *     PathCchAppend @ 0x1800288C0 (PathCchAppend.c)
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002AA04 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     PathCchCombineEx @ 0x18002BD00 (PathCchCombineEx.c)
 */

HRESULT __stdcall PathCchAppendEx(PWSTR pszPath, size_t cchPath, PCWSTR pszMore, ULONG dwFlags)
{
  const WCHAR *v5; // rbx
  int v9; // eax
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
      v9 = (unsigned __int8)PathIsVolumeGUIDWorker(pszMore) ^ 1;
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
