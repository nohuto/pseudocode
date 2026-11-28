/*
 * XREFs of ??1?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18004B46C
 * Callers:
 *     ??1Execute@LauncherDesktopProvider@@QEAA@XZ @ 0x18004B440 (--1Execute@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ??1LaunchUri@LauncherDesktopProvider@@QEAA@XZ @ 0x1800A4B08 (--1LaunchUri@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ??1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ @ 0x180155948 (--1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ??1AssociationWarningPrompt@LauncherDesktopProvider@@QEAA@XZ @ 0x18016A634 (--1AssociationWarningPrompt@LauncherDesktopProvider@@QEAA@XZ.c)
 * Callees:
 *     ??1?$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18004B4AC (--1-$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18004B570 (-reset@-$shared_object@V-$ActivityData@VLauncherDesktopProvider@@U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::details::shared_object<wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(&this->m_sharedActivityData);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<LauncherDesktopProvider,_TlgReflectorTag_Param0IsProviderType>(&this->m_activityData);
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
