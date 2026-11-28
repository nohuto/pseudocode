/*
 * XREFs of ?TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z @ 0x180169D64
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x18004B0D0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014B8B0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     _lambda_fbc774cffb187dea143ab2e658b7dbf7_::operator() @ 0x180166DAC (_lambda_fbc774cffb187dea143ab2e658b7dbf7_--operator().c)
 */

bool __fastcall LaunchExecuteCommandBase::TryCreateViewItemsArray(
        LaunchExecuteCommandBase *this,
        IShellItemArray **shellItemsArray)
{
  LaunchExecuteCommandBase::TryCreateViewItemsArray::__l2::<lambda_fbc774cffb187dea143ab2e658b7dbf7> lambda; // [rsp+20h] [rbp-18h] BYREF
  IShellItemArray **v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = shellItemsArray;
  lambda.__this = this;
  lambda.shellItemsArray = &v4;
  return (int)lambda_fbc774cffb187dea143ab2e658b7dbf7_::operator()((void ****)&lambda) >= 0;
}
