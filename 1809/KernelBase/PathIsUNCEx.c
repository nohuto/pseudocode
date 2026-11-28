/*
 * XREFs of PathIsUNCEx @ 0x18002F0C0
 * Callers:
 *     PathCchSkipRoot @ 0x18002EF80 (PathCchSkipRoot.c)
 *     PathCchIsRoot @ 0x1800571C0 (PathCchIsRoot.c)
 *     PathIsUNCServerShareW @ 0x180078940 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x180078B60 (PathIsUNCServerW.c)
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002F050 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

BOOL __stdcall PathIsUNCEx(PCWSTR pszPath, PCWSTR *ppszServer)
{
  int v5; // r11d
  const wchar_t *v6; // r9
  PCWSTR v7; // r10
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  bool IsVolumeGUIDWorker; // al
  __int64 v13; // rax
  int v14; // ecx

  if ( ppszServer )
    *ppszServer = 0LL;
  if ( *pszPath != 92 || pszPath[1] != 92 )
    return 0;
  if ( pszPath[2] == 63 )
  {
    v5 = 5;
    v6 = L"\\UNC\\";
    v7 = pszPath + 3;
    do
    {
      v8 = *v7++;
      ++v6;
      v9 = v8 + 32;
      if ( (unsigned int)(v8 - 65) > 0x19 )
        v9 = v8;
      v10 = *(v6 - 1);
      v11 = v10 + 32;
      if ( (unsigned int)(v10 - 65) > 0x19 )
        v11 = *(v6 - 1);
      --v5;
    }
    while ( v5 && v9 && v9 == v11 );
    if ( v9 == v11 )
    {
      v13 = 8LL;
      v14 = 1;
      goto LABEL_19;
    }
    return 0;
  }
  IsVolumeGUIDWorker = PathIsVolumeGUIDWorker(pszPath);
  v14 = !IsVolumeGUIDWorker;
  v13 = 2LL * !IsVolumeGUIDWorker;
  if ( !v14 )
    return v14;
LABEL_19:
  if ( !ppszServer )
    return v14;
  *ppszServer = &pszPath[v13];
  return v14;
}
