/*
 * XREFs of ??1?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800195D4
 * Callers:
 *     ??1Execute@LauncherDesktopProvider@@QEAA@XZ @ 0x1800195A8 (--1Execute@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ??1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ @ 0x180136C68 (--1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ??1LaunchUri@LauncherDesktopProvider@@QEAA@XZ @ 0x180136CDC (--1LaunchUri@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ??1AssociationWarningPrompt@LauncherDesktopProvider@@QEAA@XZ @ 0x18014EAE8 (--1AssociationWarningPrompt@LauncherDesktopProvider@@QEAA@XZ.c)
 * Callees:
 *     ?reset@?$shared_object@V?$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18001056C (-reset@-$shared_object@V-$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1?$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180019614 (--1-$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 */

void __fastcall wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 304));
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
