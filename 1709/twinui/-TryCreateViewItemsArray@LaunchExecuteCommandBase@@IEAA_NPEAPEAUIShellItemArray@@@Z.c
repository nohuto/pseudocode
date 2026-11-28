/*
 * XREFs of ?TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z @ 0x1801B5F94
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180019CB0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x180198090 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     _lambda_3c6f5ef2690709abbf66e2da7111220f_::operator() @ 0x1801B3328 (_lambda_3c6f5ef2690709abbf66e2da7111220f_--operator().c)
 */

bool __fastcall LaunchExecuteCommandBase::TryCreateViewItemsArray(
        LaunchExecuteCommandBase *this,
        IShellItemArray **shellItemsArray)
{
  LaunchExecuteCommandBase::TryCreateViewItemsArray::__l2::<lambda_3c6f5ef2690709abbf66e2da7111220f> lambda; // [rsp+20h] [rbp-18h] BYREF
  IShellItemArray **v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = shellItemsArray;
  lambda.__this = this;
  lambda.shellItemsArray = &v4;
  return (int)lambda_3c6f5ef2690709abbf66e2da7111220f_::operator()((void ****)&lambda) >= 0;
}
