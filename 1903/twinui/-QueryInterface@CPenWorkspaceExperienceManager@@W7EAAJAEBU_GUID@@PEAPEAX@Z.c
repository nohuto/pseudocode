/*
 * XREFs of ?QueryInterface@CPenWorkspaceExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D1260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPenWorkspaceExperienceManager::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager2,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::QueryInterface(
           (CPenWorkspaceExperienceManager *)(a1 - 8),
           a2,
           a3);
}
