/*
 * XREFs of ?InitializeActivateParameterStrings@CAssociationLaunchExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z @ 0x1800104F0
 * Callers:
 *     ?Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180010B00 (-Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180010A90 (-TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
          (const unsigned __int16 *)"A\x00c\x00t\x00i\x00v\x00a\x00t\x00a\x00b\x00l\x00e\x00C\x00l\x00a\x00s\x00s\x00I\x00d",
          0x100uLL,
          (CAssociationLaunchExecuteCommand *)((char *)this + 176)) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x97,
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
    (CAssociationLaunchExecuteCommand *)((char *)this + 184));
  if ( !LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
          v5,
          a2,
          L"PackageId",
          0x80uLL,
          (CAssociationLaunchExecuteCommand *)((char *)this + 192)) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9E,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
      (const char *)0x80070057LL,
      v7);
    __debugbreak();
  }
}
