/*
 * XREFs of ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x180366E88
 * Callers:
 *     ?InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z @ 0x180365DE0 (-InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z.c)
 *     ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x180366600 (-StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18000CFE0 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1803661C8 (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 */

__int64 __fastcall CDevicesFlow::_InitializeDevicesFlow(CDevicesFlow *this)
{
  __int64 result; // rax

  result = CDUIResourceManager::InitThread((__int64)g_SharingAndDevicesDUILifetimeManager, 0x10002u);
  if ( (int)result >= 0 )
  {
    result = KeyboardNavigationBehaviorFactory::Register();
    if ( (int)result >= 0 )
      return RegisterPVLBehaviorFactory();
  }
  return result;
}
