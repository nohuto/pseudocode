/*
 * XREFs of ??1AssociationWarningPrompt@LauncherDesktopProvider@@QEAA@XZ @ 0x18014EAE8
 * Callers:
 *     AssociationWarningPrompt @ 0x18014FE0C (AssociationWarningPrompt.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180019650 (-Destroy@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall LauncherDesktopProvider::AssociationWarningPrompt::~AssociationWarningPrompt(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&LauncherDesktopProvider::AssociationWarningPrompt::`vftable';
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
