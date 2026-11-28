/*
 * XREFs of ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x180135584
 * Callers:
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x180136F2C (-IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@.c)
 *     ?GetSourceType@CSlideshowFolder@Personalization@SystemSettings@@QEAA?AW4SourceType@123@XZ @ 0x180144F98 (-GetSourceType@CSlideshowFolder@Personalization@SystemSettings@@QEAA-AW4SourceType@123@XZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Personalization::IsCloudBrandNameFolder(LPCWSTR pszFile1, const unsigned __int16 *a2)
{
  __int64 v3; // rbx
  bool v4; // di
  int v5; // eax
  WCHAR *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  PWSTR pszFile2[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = -1LL;
  pszFile2[0] = 0LL;
  pszFile2[1] = (PWSTR)-1LL;
  pszFile2[2] = (PWSTR)-1LL;
  v4 = 0;
  if ( SHGetKnownFolderPath(&FOLDERID_OneDrive, 0, 0LL, pszFile2) < 0 )
  {
    v6 = pszFile2[0];
  }
  else
  {
    v5 = PathCommonPrefixW(pszFile1, pszFile2[0], 0LL);
    v6 = pszFile2[0];
    if ( !pszFile2[0] )
      return v4;
    if ( v5 > 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( pszFile2[0][v7] );
      if ( v5 == (_DWORD)v7 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( pszFile2[0][v8] );
        do
          ++v3;
        while ( pszFile1[v3] );
        v4 = (int)v3 <= (int)v8 || pszFile1[(int)v8] == 92;
      }
    }
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return v4;
}
