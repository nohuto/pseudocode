/*
 * XREFs of ??1AssociationWarningPrompt@LauncherDesktopProvider@@QEAA@XZ @ 0x180169344
 * Callers:
 *     AssociationWarningPrompt @ 0x18016A6DC (AssociationWarningPrompt.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001B820 (-Destroy@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall LauncherDesktopProvider::AssociationWarningPrompt::~AssociationWarningPrompt(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&LauncherDesktopProvider::AssociationWarningPrompt::`vftable';
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
