/*
 * XREFs of ??1AssociationWarningPrompt@LauncherDesktopProvider@@QEAA@XZ @ 0x18016A634
 * Callers:
 *     AssociationWarningPrompt @ 0x18016B9BC (AssociationWarningPrompt.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18004B4E8 (-Destroy@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall LauncherDesktopProvider::AssociationWarningPrompt::~AssociationWarningPrompt(
        LauncherDesktopProvider::AssociationWarningPrompt *this)
{
  this->__vftable = (LauncherDesktopProvider::AssociationWarningPrompt_vtbl *)LauncherDesktopProvider::AssociationWarningPrompt::`vftable';
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
