/*
 * XREFs of ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180010A90
 * Callers:
 *     ?InitializeActivateParameterStrings@CAssociationLaunchExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z @ 0x1800104F0 (-InitializeActivateParameterStrings@CAssociationLaunchExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z.c)
 *     ?Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180010B00 (-Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?InitializeActivateParameterStrings@DesktopAppXExecuteCommandBase@@MEAAXPEAUIPropertyBag@@@Z @ 0x1800D5B60 (-InitializeActivateParameterStrings@DesktopAppXExecuteCommandBase@@MEAAXPEAUIPropertyBag@@@Z.c)
 *     ?InitializeTypeSpecificStrings@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z @ 0x1800D5C60 (-InitializeTypeSpecificStrings@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     _lambda_0d937bb9d78271bddfb929a8b71b2dd6_::operator() @ 0x180010D68 (_lambda_0d937bb9d78271bddfb929a8b71b2dd6_--operator().c)
 */

bool __fastcall LaunchExecuteCommandBase::TryReadStringWithSizeLimit(
        LaunchExecuteCommandBase *this,
        struct IPropertyBag *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        struct Microsoft::WRL::Wrappers::HString *a5)
{
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  struct IPropertyBag *v7; // [rsp+58h] [rbp+10h] BYREF
  const unsigned __int16 *v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = a4;
  v8 = a3;
  v7 = a2;
  v6[0] = &v7;
  v6[1] = &v8;
  v6[2] = &v9;
  v6[3] = a5;
  return (int)lambda_0d937bb9d78271bddfb929a8b71b2dd6_::operator()(v6) >= 0;
}
