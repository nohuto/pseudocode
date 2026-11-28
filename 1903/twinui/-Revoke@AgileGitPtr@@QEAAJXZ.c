/*
 * XREFs of ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x1800B8B10
 * Callers:
 *     ?UnlockCompleteDelegate@?$AsyncBaseFTM@UIAsyncActionCompletedHandler@Foundation@Windows@@$00U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AEAAXXZ @ 0x1800B8BD8 (-UnlockCompleteDelegate@-$AsyncBaseFTM@UIAsyncActionCompletedHandler@Foundation@Windows@@$00U-$A.c)
 *     ?UnlockProgressDelegate@?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AEAAXXZ @ 0x1800B8C08 (-UnlockProgressDelegate@-$AsyncBaseWithProgressFTM@U-$IAsyncOperationCompletedHandler@PEAU-$IVec.c)
 *     ?_OnDestroyEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z @ 0x18011BAC0 (-_OnDestroyEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ??_GCSettingsManager@@EEAAPEAXI@Z @ 0x1801CBD30 (--_GCSettingsManager@@EEAAPEAXI@Z.c)
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x1801CD738 (-_InitializeFamilySafety@CSettingsManager@@AEAAJXZ.c)
 *     ?UnregisterAppClose@MsaWindowManagerImpl@@UEAAJK@Z @ 0x1802DB930 (-UnregisterAppClose@MsaWindowManagerImpl@@UEAAJK@Z.c)
 *     ?Hide@CSystemToastPrompt@@UEAAJXZ @ 0x180305610 (-Hide@CSystemToastPrompt@@UEAAJXZ.c)
 *     ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ @ 0x18030640C (-_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ.c)
 *     ?Release@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAKXZ @ 0x180340BC0 (-Release@-$AsyncOperation@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResul_ea_180340BC0.c)
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x18038A0F0 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z.c)
 *     ??1CPlayToCharmSession@@UEAA@XZ @ 0x180398F7C (--1CPlayToCharmSession@@UEAA@XZ.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18039D8E0 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ @ 0x18039DB78 (-_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ.c)
 *     ?Shutdown@DeviceUninstaller@@UEAAXXZ @ 0x1803A2140 (-Shutdown@DeviceUninstaller@@UEAAXXZ.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803CE68C (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803DC9D0 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18002E1A4 (--4-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180066250 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall AgileGitPtr::Revoke(
        Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification> *this)
{
  Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > other; // [rsp+30h] [rbp+8h] BYREF

  other.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IAgileReference>::operator=(
    (Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *)this,
    &other);
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)&other);
  return 0LL;
}
