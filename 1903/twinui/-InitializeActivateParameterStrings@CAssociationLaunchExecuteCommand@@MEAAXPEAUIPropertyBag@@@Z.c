/*
 * XREFs of ?InitializeActivateParameterStrings@CAssociationLaunchExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z @ 0x180053000
 * Callers:
 *     <none>
 * Callees:
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180053094 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CAssociationLaunchExecuteCommand::InitializeActivateParameterStrings(
        CAssociationLaunchExecuteCommand *this,
        IPropertyBag *propertyBag)
{
  LaunchExecuteCommandBase *v4; // rcx
  LaunchExecuteCommandBase *v5; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
          this,
          propertyBag,
          L"ActivatableClassId",
          0x100uLL,
          &this->m_activatableClassId) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x9Cu,
      "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
      -2147024809);
    __debugbreak();
  }
  LaunchExecuteCommandBase::TryReadStringWithSizeLimit(v4, propertyBag, L"ExtensionId", 0xAEuLL, &this->m_extensionId);
  if ( !LaunchExecuteCommandBase::TryReadStringWithSizeLimit(v5, propertyBag, L"PackageId", 0x80uLL, &this->m_packageId) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0xA3u,
      "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
      -2147024809);
    __debugbreak();
  }
}
