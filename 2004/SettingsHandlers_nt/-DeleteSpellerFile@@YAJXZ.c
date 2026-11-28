/*
 * XREFs of ?DeleteSpellerFile@@YAJXZ @ 0x1800FD008
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_91a0b82df6779c4125b92fdfa74fdac6__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800FE290 (std--_Func_impl_std--_Callable_obj__lambda_91a0b82df6779c4125b92fdfa74fdac6__0__std_ea_1800FE290.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WriteHeaderToFile@@YAJQEAXG@Z @ 0x1800FD250 (-WriteHeaderToFile@@YAJQEAXG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 DeleteSpellerFile(void)
{
  int v0; // ebx
  HANDLE FirstFile; // rdi
  unsigned __int16 v2; // bx
  char *FileW; // rax
  void *v4; // rsi
  PWSTR ppszPath; // [rsp+48h] [rbp-C0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR FileName[264]; // [rsp+2A8h] [rbp+1A0h] BYREF
  WCHAR v9[264]; // [rsp+4B8h] [rbp+3B0h] BYREF

  ppszPath = 0LL;
  memset_0(v9, 0, 0x208uLL);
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
          && (FindFileData.cFileName[0] != 46
           || FindFileData.cFileName[1] && (FindFileData.cFileName[1] != 46 || FindFileData.cFileName[2])) )
        {
          v0 = StringCchPrintfW(
                 (wchar_t *)v9,
                 260LL,
                 L"%s\\Microsoft\\Spelling\\%s\\default.dic",
                 ppszPath,
                 FindFileData.cFileName);
          if ( v0 >= 0 )
          {
            v2 = LocaleNameToLCID(FindFileData.cFileName, 0);
            FileW = (char *)CreateFileW(v9, 0x40000000u, 1u, 0LL, 2u, 0x80u, 0LL);
            v4 = FileW;
            if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
            {
              v0 = -2147467259;
            }
            else
            {
              v0 = WriteHeaderToFile(FileW, v2);
              CloseHandle(v4);
            }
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
