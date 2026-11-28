/*
 * XREFs of ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x1800BAA20
 * Callers:
 *     ?UnlockCompleteDelegate@?$AsyncBaseFTM@UIAsyncActionCompletedHandler@Foundation@Windows@@$00U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AEAAXXZ @ 0x1800BAAE8 (-UnlockCompleteDelegate@-$AsyncBaseFTM@UIAsyncActionCompletedHandler@Foundation@Windows@@$00U-$A.c)
 *     ?UnlockProgressDelegate@?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AEAAXXZ @ 0x1800BAB18 (-UnlockProgressDelegate@-$AsyncBaseWithProgressFTM@U-$IAsyncOperationCompletedHandler@PEAU-$IVec.c)
 *     ?_OnDestroyEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z @ 0x18011C8B0 (-_OnDestroyEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ??_GCSettingsManager@@EEAAPEAXI@Z @ 0x1801CA820 (--_GCSettingsManager@@EEAAPEAXI@Z.c)
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x1801CC228 (-_InitializeFamilySafety@CSettingsManager@@AEAAJXZ.c)
 *     ?UnregisterAppClose@MsaWindowManagerImpl@@UEAAJK@Z @ 0x1802DA940 (-UnregisterAppClose@MsaWindowManagerImpl@@UEAAJK@Z.c)
 *     ?Hide@CSystemToastPrompt@@UEAAJXZ @ 0x180304670 (-Hide@CSystemToastPrompt@@UEAAJXZ.c)
 *     ?_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ @ 0x18030547C (-_RevokeToastFromGitWithLock@CSystemToastPrompt@@AEAAXXZ.c)
 *     ?Release@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAKXZ @ 0x18033FD10 (-Release@-$AsyncOperation@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResul_ea_18033FD10.c)
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x1803891A0 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z.c)
 *     ??1CPlayToCharmSession@@UEAA@XZ @ 0x180397FDC (--1CPlayToCharmSession@@UEAA@XZ.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18039C950 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ @ 0x18039CBE8 (-_UnregisterEventHandler@CPlayToErrorToastHandler@@AEAAXXZ.c)
 *     ?Shutdown@DeviceUninstaller@@UEAAXXZ @ 0x1803A1120 (-Shutdown@DeviceUninstaller@@UEAAXXZ.c)
 *     ?CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803D381C (-CleanupNotification@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803E1B60 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800406D0 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18004FB98 (--4-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

__int64 __fastcall AgileGitPtr::Revoke(AgileGitPtr *this)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  Microsoft::WRL::ComPtr<IAgileReference>::operator=((__int64 *)this, (char *)&v2);
  Microsoft::WRL::WeakRef::~WeakRef(&v2);
  return 0LL;
}
