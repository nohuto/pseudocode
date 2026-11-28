/*
 * XREFs of ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1802C03F4
 * Callers:
 *     ?ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802C7CF0 (-ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY.c)
 * Callees:
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x1802AE3B8 (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 *     ?IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1802C59CC (-IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 */

char __fastcall NamespaceRestrictionHelper::IsNetworkOrURLItem(const WCHAR *this, struct IShellItem *a2)
{
  NamespaceRestrictionHelper *v3; // rcx
  char v4; // di
  BOOL IsNetworkPathW; // ebx
  LPCWSTR pszPath; // [rsp+30h] [rbp+8h] BYREF

  pszPath = this;
  v4 = 0;
  if ( (int)GetIdentityItemName(a2, 2147647488LL, (unsigned __int16 **)&pszPath) >= 0 )
  {
    IsNetworkPathW = PathIsNetworkPathW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
    if ( IsNetworkPathW )
      return 1;
  }
  if ( NamespaceRestrictionHelper::IsURLItem(v3, a2) )
    return 1;
  return v4;
}
