/*
 * XREFs of ?GetTombstonePath@CBackupLocationManager@@QEBAJPEAPEAG@Z @ 0x180120204
 * Callers:
 *     ?_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z @ 0x180121608 (-_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z.c)
 * Callees:
 *     SHGetPathFromIDListW @ 0x18003A830 (SHGetPathFromIDListW.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_RELATIVE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801BA26C (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_RELATIVE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     ?_Delete@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@AEAAXXZ @ 0x1801BA2B0 (-_Delete@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX.c)
 */

__int64 __fastcall CBackupLocationManager::GetTombstonePath(PCWSTR *this, unsigned __int16 **a2)
{
  HRESULT Error; // ebx
  LPCITEMIDLIST *p_pidl; // [rsp+20h] [rbp-E0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-D8h] BYREF
  char v8; // [rsp+30h] [rbp-D0h]
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a2 = 0LL;
  pidl = 0LL;
  ppidl = 0LL;
  p_pidl = &pidl;
  v8 = 1;
  Error = SHGetKnownFolderIDList(&FOLDERID_UserPinned, 0x9000u, 0LL, &ppidl);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&p_pidl);
  if ( Error >= 0 )
  {
    if ( SHGetPathFromIDListW(pidl, pszPath) )
    {
      Error = PathCchAppend(pszPath, 0x104uLL, *this);
      if ( Error >= 0 )
      {
        Error = PathCchAppend(pszPath, 0x104uLL, L"Tombstones");
        if ( Error >= 0 )
        {
          if ( !PathFileExistsW(pszPath) && !CreateDirectoryW(pszPath, 0LL) )
            Error = ResultFromKnownLastError();
          if ( Error >= 0 )
            Error = SHStrDupW(pszPath, a2);
        }
      }
    }
    else
    {
      Error = -2147024882;
    }
  }
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::_Delete(&pidl);
  return (unsigned int)Error;
}
