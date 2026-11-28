/*
 * XREFs of ??1Execute@LauncherDesktopProvider@@QEAA@XZ @ 0x18004B440
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x18004B0D0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     _CAssociationLaunchExecuteCommand::Execute_::_1_::dtor$0 @ 0x1800DB913 (_CAssociationLaunchExecuteCommand--Execute_--_1_--dtor$0.c)
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014B8B0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     _CDesktopAppXFileTypeExecuteCommand::ActivateApplication_::_1_::dtor$0 @ 0x18014C452 (_CDesktopAppXFileTypeExecuteCommand--ActivateApplication_--_1_--dtor$0.c)
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014C5F0 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     _CDesktopAppXProtocolExecuteCommand::ActivateApplication_::_1_::dtor$0 @ 0x18014CA20 (_CDesktopAppXProtocolExecuteCommand--ActivateApplication_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18004B4E8 (-Destroy@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall LauncherDesktopProvider::Execute::~Execute(LauncherDesktopProvider::Execute *this)
{
  this->__vftable = (LauncherDesktopProvider::Execute_vtbl *)LauncherDesktopProvider::Execute::`vftable';
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
