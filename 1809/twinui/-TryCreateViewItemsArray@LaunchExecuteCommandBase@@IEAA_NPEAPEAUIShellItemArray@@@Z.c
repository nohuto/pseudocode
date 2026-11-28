/*
 * XREFs of ?TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z @ 0x18014E1A4
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180019250 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18012B030 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     _lambda_6792f450504df57ffc31c42c7c6e83f0_::operator() @ 0x1800A884C (_lambda_6792f450504df57ffc31c42c7c6e83f0_--operator().c)
 */

bool __fastcall LaunchExecuteCommandBase::TryCreateViewItemsArray(void ***this, struct IShellItemArray **a2)
{
  void ***v3[3]; // [rsp+20h] [rbp-18h] BYREF
  struct IShellItemArray **v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  v3[0] = this;
  v3[1] = (void ***)&v4;
  return (int)lambda_6792f450504df57ffc31c42c7c6e83f0_::operator()(v3) >= 0;
}
