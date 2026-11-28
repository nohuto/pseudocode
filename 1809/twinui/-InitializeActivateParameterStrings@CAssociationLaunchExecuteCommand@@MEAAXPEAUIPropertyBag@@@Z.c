/*
 * XREFs of ?InitializeActivateParameterStrings@CAssociationLaunchExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z @ 0x18000B100
 * Callers:
 *     <none>
 * Callees:
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x18000B194 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CAssociationLaunchExecuteCommand::InitializeActivateParameterStrings(
        CAssociationLaunchExecuteCommand *this,
        struct IPropertyBag *a2)
{
  LaunchExecuteCommandBase *v4; // rcx
  LaunchExecuteCommandBase *v5; // rcx
  int v6; // [rsp+20h] [rbp-18h]
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
          this,
          a2,
          L"ActivatableClassId",
          0x100uLL,
          (CAssociationLaunchExecuteCommand *)((char *)this + 192)) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9C,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
      (const char *)0x80070057LL,
      v6);
    __debugbreak();
  }
  LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
    v4,
    a2,
    L"ExtensionId",
    0xAEuLL,
    (CAssociationLaunchExecuteCommand *)((char *)this + 200));
  if ( !LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
          v5,
          a2,
          L"PackageId",
          0x80uLL,
          (CAssociationLaunchExecuteCommand *)((char *)this + 208)) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA3,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
      (const char *)0x80070057LL,
      v7);
    __debugbreak();
  }
}
