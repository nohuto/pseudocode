/*
 * XREFs of ?HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z @ 0x1803AD368
 * Callers:
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x1803ACD60 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetCortanaRegistrySetting@W4CapabilityFlags@CortanaCapabilities@@@CortanaRegistrySettings@@YAJPEBGP6A?AW4CapabilityFlags@CortanaCapabilities@@K@ZW412@PEAW412@PEA_N@Z @ 0x1803ABA08 (--$GetCortanaRegistrySetting@W4CapabilityFlags@CortanaCapabilities@@@CortanaRegistrySettings@@YA.c)
 *     _anonymous_namespace_::IsCortanaReplacedWithStoreApp @ 0x1803AD4A4 (_anonymous_namespace_--IsCortanaReplacedWithStoreApp.c)
 */

__int64 __fastcall CortanaCapabilities::HasCortanaCapabilities(
        CortanaCapabilities::CapabilityFlags hasCapabilities,
        bool *capabilitiesToCheck,
        bool *a3)
{
  CortanaCapabilities::CapabilityFlags (__fastcall *v4)(unsigned int); // rdx
  CortanaCapabilities::CapabilityFlags v5; // r8d
  HRESULT v6; // eax
  HRESULT v7; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  CortanaCapabilities::CapabilityFlags currentCapabilities; // [rsp+40h] [rbp+8h] BYREF

  currentCapabilities = hasCapabilities;
  *capabilitiesToCheck = 0;
  if ( anonymous_namespace_::IsCortanaReplacedWithStoreApp() )
  {
    v6 = CortanaRegistrySettings::GetCortanaRegistrySetting<enum CortanaCapabilities::CapabilityFlags>(
           L"StoreCortanaCapabilityFlags",
           v4,
           v5,
           &currentCapabilities);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 223;
LABEL_4:
      wil::details::in1diag3::Return_Hr(retaddr, v8, "internal\\onecoreuapshell\\inc\\cortanacapabilities.h", v6);
      goto LABEL_8;
    }
  }
  else
  {
    v6 = CortanaRegistrySettings::GetCortanaRegistrySetting<enum CortanaCapabilities::CapabilityFlags>(
           L"CortanaCapabilityFlags",
           v4,
           v5,
           &currentCapabilities);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 232;
      goto LABEL_4;
    }
  }
  v7 = 0;
LABEL_8:
  if ( v7 >= 0 )
  {
    *capabilitiesToCheck = (currentCapabilities & 0x800) != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x114u, "internal\\onecoreuapshell\\inc\\cortanacapabilities.h", v7);
    return (unsigned int)v7;
  }
}
