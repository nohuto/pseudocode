/*
 * XREFs of ??1AssociationWarningPrompt@LauncherDesktopProvider@@QEAA@XZ @ 0x1800F4A90
 * Callers:
 *     AssociationWarningPrompt @ 0x1800F5BD4 (AssociationWarningPrompt.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18000ED20 (-Destroy@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall LauncherDesktopProvider::AssociationWarningPrompt::~AssociationWarningPrompt(
        LauncherDesktopProvider::AssociationWarningPrompt *this)
{
  *(_QWORD *)this = &LauncherDesktopProvider::AssociationWarningPrompt::`vftable';
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
