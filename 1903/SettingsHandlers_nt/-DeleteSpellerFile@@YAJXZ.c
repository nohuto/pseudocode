/*
 * XREFs of ?DeleteSpellerFile@@YAJXZ @ 0x180063D6C
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_91a0b82df6779c4125b92fdfa74fdac6__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180064790 (std--_Func_impl_std--_Callable_obj__lambda_91a0b82df6779c4125b92fdfa74fdac6__0__std_ea_180064790.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010D64 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?ClearContentsOfFileAndWriteHeader@@YAJPEAGK@Z @ 0x180063CF0 (-ClearContentsOfFileAndWriteHeader@@YAJPEAGK@Z.c)
 */

__int64 DeleteSpellerFile(void)
{
  int v0; // ebx
  HANDLE FirstFile; // rdi
  unsigned __int16 v2; // ax
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR FileName[264]; // [rsp+290h] [rbp+190h] BYREF
  wchar_t Buffer[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  ppszPath = 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  memset_0(FileName, 0, 0x208uLL);
  v0 = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0, 0LL, &ppszPath);
  if ( v0 < 0 || (v0 = StringCchPrintfW((wchar_t *)FileName, 260LL, L"%s\\Microsoft\\Spelling\\*", ppszPath), v0 < 0) )
  {
    CoTaskMemFree(ppszPath);
  }
  else
  {
    FirstFile = FindFirstFileExW(FileName, FindExInfoStandard, &FindFileData, FindExSearchLimitToDirectories, 0LL, 0);
    if ( FirstFile != (HANDLE)-1LL )
    {
      do
      {
        if ( (FindFileData.dwFileAttributes & 0x10) != 0
          && (FindFileData.cFileName[0] != asc_180296650[0] || FindFileData.cFileName[1] != asc_180296650[1])
          && (FindFileData.cFileName[0] != asc_180296648[0]
           || FindFileData.cFileName[1] != asc_180296648[1]
           || FindFileData.cFileName[2] != asc_180296648[2]) )
        {
          v0 = StringCchPrintfW(
                 Buffer,
                 260LL,
                 L"%s\\Microsoft\\Spelling\\%s\\default.dic",
                 ppszPath,
                 FindFileData.cFileName);
          if ( v0 >= 0 )
          {
            v2 = LocaleNameToLCID(FindFileData.cFileName, 0);
            v0 = ClearContentsOfFileAndWriteHeader((const WCHAR *)Buffer, v2);
          }
        }
      }
      while ( FindNextFileW(FirstFile, &FindFileData) );
    }
    CoTaskMemFree(ppszPath);
    FindClose(FirstFile);
  }
  return (unsigned int)v0;
}
