/*
 * XREFs of ??1Execute@LauncherDesktopProvider@@QEAA@XZ @ 0x18000EF4C
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180010580 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     _CAssociationLaunchExecuteCommand::Execute_::_1_::dtor$2 @ 0x180076C78 (_CAssociationLaunchExecuteCommand--Execute_--_1_--dtor$2.c)
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1800D44E0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     _CDesktopAppXFileTypeExecuteCommand::ActivateApplication_::_1_::dtor$1 @ 0x1800D4DA8 (_CDesktopAppXFileTypeExecuteCommand--ActivateApplication_--_1_--dtor$1.c)
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1800D4F00 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     _CDesktopAppXProtocolExecuteCommand::ActivateApplication_::_1_::dtor$1 @ 0x1800D51D5 (_CDesktopAppXProtocolExecuteCommand--ActivateApplication_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18000ED20 (-Destroy@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall LauncherDesktopProvider::Execute::~Execute(LauncherDesktopProvider::Execute *this)
{
  *(_QWORD *)this = &LauncherDesktopProvider::Execute::`vftable';
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
