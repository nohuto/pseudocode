/*
 * XREFs of ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1802797A0
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18027A848 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKE.c)
 * Callees:
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x180279734 (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x18027989C (-IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 */

char __fastcall NamespaceRestrictionHelper::IsNetworkOrURLItem(NamespaceRestrictionHelper *this, struct IShellItem *a2)
{
  NamespaceRestrictionHelper *v3; // rcx
  char v4; // bl

  v4 = 0;
  if ( (unsigned int)IsNetworkItem(a2) || NamespaceRestrictionHelper::IsURLItem(v3, a2) )
    return 1;
  return v4;
}
