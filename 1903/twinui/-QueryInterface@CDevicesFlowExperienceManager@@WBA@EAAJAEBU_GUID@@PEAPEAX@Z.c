/*
 * XREFs of ?QueryInterface@CDevicesFlowExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDevicesFlowExperienceManager::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::QueryInterface(
           (CDevicesFlowExperienceManager *)(a1 - 16),
           a2,
           a3);
}
