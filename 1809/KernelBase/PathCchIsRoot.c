/*
 * XREFs of PathCchIsRoot @ 0x1800571C0
 * Callers:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x18002DE60 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     PathCchRemoveBackslashEx @ 0x1800570F0 (PathCchRemoveBackslashEx.c)
 *     PathIsRootW @ 0x1800571B0 (PathIsRootW.c)
 * Callees:
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x18002EB68 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002F050 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     PathIsUNCEx @ 0x18002F0C0 (PathIsUNCEx.c)
 */

BOOL __stdcall PathCchIsRoot(PCWSTR pszPath)
{
  WCHAR v2; // cx
  int v3; // esi
  const wchar_t *v4; // rdi
  int v5; // r11d
  PCWSTR v6; // r10
  const wchar_t *v7; // r9
  int v8; // edx
  int v9; // eax
  int v10; // edx
  int v11; // r8d
  PCWSTR v13; // rax
  int v14; // edx
  WCHAR v15; // cx
  PCWSTR v16; // r9
  int v17; // ecx
  int v18; // edx
  int v19; // ecx
  int v20; // r8d
  PCWSTR ppszServer; // [rsp+30h] [rbp+8h] BYREF

  if ( pszPath )
  {
    v2 = *pszPath;
    if ( v2 )
    {
      v3 = 3;
      v4 = L":\\";
      if ( iswalpha(v2) )
      {
        v5 = 3;
        v6 = pszPath + 1;
        v7 = L":\\";
        do
        {
          v8 = *v6++;
          ++v7;
          v9 = v8 + 32;
          if ( (unsigned int)(v8 - 65) > 0x19 )
            v9 = v8;
          v10 = *(v7 - 1);
          v11 = v10 + 32;
          if ( (unsigned int)(v10 - 65) > 0x19 )
            v11 = *(v7 - 1);
          --v5;
        }
        while ( v5 && v9 && v9 == v11 );
        if ( v9 == v11 )
          return 1;
      }
      if ( *pszPath == 92 && !pszPath[1] )
        return 1;
      if ( PathIsUNCEx(pszPath, &ppszServer) )
      {
        v13 = ppszServer;
        v14 = 0;
        v15 = *ppszServer;
        if ( !*ppszServer )
          return 1;
        while ( v15 != 92 || ++v14 <= 1 && v13[1] )
        {
          v15 = v13[1];
          ++v13;
          if ( !v15 )
            return 1;
        }
      }
      else
      {
        if ( IsExtendedLengthDosDevicePath(pszPath) && iswalpha(pszPath[4]) )
        {
          v16 = pszPath + 5;
          do
          {
            v17 = *v16++;
            ++v4;
            v18 = v17 + 32;
            if ( (unsigned int)(v17 - 65) > 0x19 )
              v18 = v17;
            v19 = *(v4 - 1);
            v20 = v19 + 32;
            if ( (unsigned int)(v19 - 65) > 0x19 )
              v20 = *(v4 - 1);
            --v3;
          }
          while ( v3 && v18 && v18 == v20 );
          if ( v18 == v20 )
            return 1;
        }
        if ( PathIsVolumeGUIDWorker(pszPath) && pszPath[48] == 92 && !pszPath[49] )
          return 1;
      }
    }
  }
  return 0;
}
