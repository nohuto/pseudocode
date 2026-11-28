/*
 * XREFs of ?TryReadStringWithSizeLimit@LaunchExecuteCommandBase@@IEAA_NPEAUIPropertyBag@@PEBG_KAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x18007ECE4
 * Callers:
 *     ?Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18007EB00 (-Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?InitializeActivateParameterStrings@CAssociationLaunchExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z @ 0x18007EC50 (-InitializeActivateParameterStrings@CAssociationLaunchExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z.c)
 *     ?InitializeActivateParameterStrings@DesktopAppXExecuteCommandBase@@MEAAXPEAUIPropertyBag@@@Z @ 0x18014E700 (-InitializeActivateParameterStrings@DesktopAppXExecuteCommandBase@@MEAAXPEAUIPropertyBag@@@Z.c)
 *     ?InitializeTypeSpecificStrings@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z @ 0x18014E800 (-InitializeTypeSpecificStrings@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     _lambda_7fc79f3274e88ea14c1818b3e3155d35_::operator() @ 0x1800BCE74 (_lambda_7fc79f3274e88ea14c1818b3e3155d35_--operator().c)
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
  return (int)lambda_7fc79f3274e88ea14c1818b3e3155d35_::operator()(v6) >= 0;
}
