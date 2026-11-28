/*
 * XREFs of ?_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AEAAJPEBG0_N@Z @ 0x1801BCD5C
 * Callers:
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x1801BC790 (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801B9EFC (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 */

__int64 __fastcall CTemplateDownloader::_AddAvailableTemplatesFromDirectory(
        CTemplateDownloader *this,
        const wchar_t *pszDirectoryPath,
        const wchar_t *pszExtensionQuery,
        bool fTrustedByDefault)
{
  int v6; // ebx
  HANDLE FirstFile; // rbp
  __int64 v8; // rcx
  char v9; // di
  wchar_t *cFileName; // rsi
  _WIN32_FIND_DATAW fd; // [rsp+30h] [rbp-4A8h] BYREF
  WCHAR szPath[264]; // [rsp+280h] [rbp-258h] BYREF

  v6 = PathCchCombine(szPath, 0x104uLL, pszDirectoryPath, pszExtensionQuery);
  if ( v6 >= 0 )
  {
    FirstFile = FindFirstFileExW(szPath, FindExInfoBasic, &fd, FindExSearchNameMatch, 0LL, 0);
    if ( FirstFile != (HANDLE)-1LL )
    {
      do
      {
        PathRemoveExtensionW(fd.cFileName);
        v8 = -1LL;
        do
          ++v8;
        while ( fd.cFileName[v8] );
        if ( !v8 || (v9 = 1, fd.cFileName[0] != 33) )
          v9 = 0;
        cFileName = fd.cFileName;
        if ( v9 )
          cFileName = &fd.cFileName[1];
        v6 = TemplateDownloadHelpers::AddTemplateToArray(&this->_sprgAvailableTemplates, cFileName);
        if ( v6 < 0 )
          break;
        if ( fTrustedByDefault || v9 )
          v6 = TemplateDownloadHelpers::AddTemplateToArray(&this->_sprgSystemTemplates + !fTrustedByDefault, cFileName);
      }
      while ( v6 >= 0 && FindNextFileW(FirstFile, &fd) );
      FindClose(FirstFile);
    }
  }
  return (unsigned int)v6;
}
