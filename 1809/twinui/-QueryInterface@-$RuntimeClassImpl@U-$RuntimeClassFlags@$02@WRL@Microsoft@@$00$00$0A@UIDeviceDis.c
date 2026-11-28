/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UILaunchableShellExperience@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EF190
 * Callers:
 *     ?QueryInterface@CDevicesFlowExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BA400 (-QueryInterface@CDevicesFlowExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDevicesFlowExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BA410 (-QueryInterface@CDevicesFlowExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDevicesFlowExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BA420 (-QueryInterface@CDevicesFlowExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDevicesFlowExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BA430 (-QueryInterface@CDevicesFlowExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDevicesFlowExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BA440 (-QueryInterface@CDevicesFlowExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>>(
           a1,
           a2,
           a3);
}
