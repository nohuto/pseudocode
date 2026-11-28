/*
 * XREFs of ?GetBackupPath@CBackupLocationManager@@QEBAJPEAPEAG@Z @ 0x180472BC8
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180471CD0 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180471EA8 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     SHGetPathFromIDListEx @ 0x1800A3730 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CBackupLocationManager::GetBackupPath(PCWSTR *this, unsigned __int16 **a2)
{
  HRESULT Error; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  Error = SHGetKnownFolderIDList(&FOLDERID_UserPinned, 0x9000u, 0LL, &ppidl);
  if ( Error >= 0 )
  {
    if ( SHGetPathFromIDListEx(ppidl, pszPath, 0x104u, 2) )
    {
      Error = PathCchAppend(pszPath, 0x104uLL, *this);
      if ( Error >= 0 )
      {
        if ( !PathFileExistsW(pszPath) && !CreateDirectoryW(pszPath, 0LL) )
          Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          Error = SHStrDupW(pszPath, a2);
      }
    }
    else
    {
      Error = -2147024882;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)Error;
}
