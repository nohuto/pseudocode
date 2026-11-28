/*
 * XREFs of ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1803493DC
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180350F44 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKE.c)
 * Callees:
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x180336A0C (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 *     ?IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x18034F18C (-IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 */

char __fastcall NamespaceRestrictionHelper::IsNetworkOrURLItem(
        NamespaceRestrictionHelper *this,
        IShellItem *folderToCheck,
        __int64 a3,
        IShellItem *a4)
{
  NamespaceRestrictionHelper *v5; // rcx
  char v6; // di
  BOOL IsNetworkPathW; // ebx
  LPCWSTR pszPath; // [rsp+30h] [rbp+8h] BYREF

  pszPath = (LPCWSTR)this;
  v6 = 0;
  if ( (int)GetIdentityItemName(folderToCheck, (IIdentityName *)0x80028000LL, (wchar_t **)&pszPath, a4) >= 0 )
  {
    IsNetworkPathW = PathIsNetworkPathW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
    if ( IsNetworkPathW )
      return 1;
  }
  if ( NamespaceRestrictionHelper::IsURLItem(v5, folderToCheck) )
    return 1;
  return v6;
}
