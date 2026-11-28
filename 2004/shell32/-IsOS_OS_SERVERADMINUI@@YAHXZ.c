/*
 * XREFs of ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x1800B9334
 * Callers:
 *     ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x1800B9240 (-GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x18020AA04 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 *     ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z @ 0x180455F80 (-RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z.c)
 *     ?_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z @ 0x1804A8118 (-_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z.c)
 *     ?GetSetting@CShellDispatch@@UEAAJJPEAF@Z @ 0x18052BD20 (-GetSetting@CShellDispatch@@UEAAJJPEAF@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 IsOS_OS_SERVERADMINUI(void)
{
  unsigned int v0; // ebx
  int v2; // [rsp+40h] [rbp-18h] BYREF
  DWORD v3; // [rsp+44h] [rbp-14h] BYREF

  v0 = 0;
  v3 = 4;
  v2 = 0;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"ServerAdminUI",
          0x18u,
          0LL,
          &v2,
          &v3) )
    return v2 != 0;
  return v0;
}
