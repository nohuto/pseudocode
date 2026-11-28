/*
 * XREFs of ?TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z @ 0x1800F4200
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180010580 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1800D44E0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     _lambda_c60bd9c23b79e0c1bec91748f074bc9d_::operator() @ 0x1800F15E8 (_lambda_c60bd9c23b79e0c1bec91748f074bc9d_--operator().c)
 */

bool __fastcall LaunchExecuteCommandBase::TryCreateViewItemsArray(void ***this, struct IShellItemArray **a2)
{
  void ***v3[3]; // [rsp+20h] [rbp-18h] BYREF
  struct IShellItemArray **v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  v3[0] = this;
  v3[1] = (void ***)&v4;
  return (int)lambda_c60bd9c23b79e0c1bec91748f074bc9d_::operator()(v3) >= 0;
}
