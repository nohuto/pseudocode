/*
 * XREFs of PathCchStripPrefix @ 0x180081C60
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x18002EB68 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchStripPrefix(PWSTR pszPath, size_t cchPath)
{
  HRESULT v4; // edi
  int v6; // r11d
  const wchar_t *v7; // r9
  PWSTR v8; // r10
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  PWSTR v13; // r8
  size_t v14; // rdx
  PWSTR v15; // rcx

  v4 = 1;
  if ( pszPath && cchPath - 1 <= 0x7FFF )
  {
    if ( !IsExtendedLengthDosDevicePath(pszPath) )
      return v4;
    if ( cchPath >= 4 )
    {
      v6 = 4;
      v7 = L"UNC\\";
      v8 = pszPath + 4;
      do
      {
        v9 = *v8++;
        ++v7;
        v10 = v9 + 32;
        if ( (unsigned int)(v9 - 65) > 0x19 )
          v10 = v9;
        v11 = *(v7 - 1);
        v12 = v11 + 32;
        if ( (unsigned int)(v11 - 65) > 0x19 )
          v12 = *(v7 - 1);
        --v6;
      }
      while ( v6 && v10 && v10 == v12 );
      if ( v10 != v12 )
      {
        if ( !iswalpha(pszPath[4]) || pszPath[5] != 58 )
          return v4;
        v13 = pszPath + 4;
        v14 = cchPath;
        v15 = pszPath;
        return StringCchCopyW((char *)v15, v14, (char *)v13);
      }
      if ( cchPath >= 8 )
      {
        v13 = pszPath + 8;
        v14 = cchPath - 2;
        v15 = pszPath + 2;
        return StringCchCopyW((char *)v15, v14, (char *)v13);
      }
    }
  }
  return -2147024809;
}
