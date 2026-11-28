/*
 * XREFs of ??1?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18011C20C
 * Callers:
 *     ??1Activation@DesktopAppXProvider@@QEAA@XZ @ 0x18011C3A8 (--1Activation@DesktopAppXProvider@@QEAA@XZ.c)
 *     ?ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z @ 0x18011C550 (-ActivateWithOptions@DesktopAppXActivator@@UEAAJPEBG00KKPEAPEAX@Z.c)
 *     ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x18012084C (--1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18011C274 (--1-$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18011F440 (-reset@-$shared_object@V-$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopAppXProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopAppXProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DesktopAppXProvider,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
