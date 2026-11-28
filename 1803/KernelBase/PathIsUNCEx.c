/*
 * XREFs of PathIsUNCEx @ 0x1800387E0
 * Callers:
 *     PathCchSkipRoot @ 0x1800386C0 (PathCchSkipRoot.c)
 *     PathCchIsRoot @ 0x1800469C0 (PathCchIsRoot.c)
 *     PathIsUNCServerShareW @ 0x18006B890 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x18006BB70 (PathIsUNCServerW.c)
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x180038770 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

BOOL __stdcall PathIsUNCEx(PCWSTR pszPath, PCWSTR *ppszServer)
{
  bool IsVolumeGUIDWorker; // al
  int v6; // ecx
  __int64 v7; // rax
  int v8; // r11d
  const wchar_t *v9; // r9
  PCWSTR v10; // r10
  int v11; // ecx
  int v12; // edx
  int v13; // ecx
  int v14; // r8d

  if ( ppszServer )
    *ppszServer = 0LL;
  if ( *pszPath != 92 || pszPath[1] != 92 )
    return 0;
  if ( pszPath[2] == 63 )
  {
    v8 = 5;
    v9 = L"\\UNC\\";
    v10 = pszPath + 3;
    do
    {
      v11 = *v10++;
      ++v9;
      v12 = v11 + 32;
      if ( (unsigned int)(v11 - 65) > 0x19 )
        v12 = v11;
      v13 = *(v9 - 1);
      v14 = v13 + 32;
      if ( (unsigned int)(v13 - 65) > 0x19 )
        v14 = *(v9 - 1);
      --v8;
    }
    while ( v8 && v12 && v12 == v14 );
    if ( v12 == v14 )
    {
      v7 = 8LL;
      v6 = 1;
      goto LABEL_19;
    }
    return 0;
  }
  IsVolumeGUIDWorker = PathIsVolumeGUIDWorker(pszPath);
  v6 = !IsVolumeGUIDWorker;
  v7 = 2LL * !IsVolumeGUIDWorker;
  if ( !v6 )
    return v6;
LABEL_19:
  if ( !ppszServer )
    return v6;
  *ppszServer = &pszPath[v7];
  return v6;
}
