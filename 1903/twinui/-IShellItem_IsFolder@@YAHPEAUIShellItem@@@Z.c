/*
 * XREFs of ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x18015BF24
 * Callers:
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180163E20 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 *     ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x180164A7C (-_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x180164C34 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAPEAG@Z @ 0x18016560C (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIAssoc.c)
 *     ?DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z @ 0x180315700 (-DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x18034F214 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1P.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IShellItem_IsFolder(IShellItem *psi)
{
  int v1; // eax
  unsigned int v2; // ecx
  unsigned int flags; // [rsp+30h] [rbp+8h] BYREF

  v1 = psi->GetAttributes(psi, 541065216u, &flags);
  v2 = 0;
  if ( v1 >= 0 && (flags & 0x20000000) != 0 )
    return (flags & 0x400000) == 0;
  return v2;
}
