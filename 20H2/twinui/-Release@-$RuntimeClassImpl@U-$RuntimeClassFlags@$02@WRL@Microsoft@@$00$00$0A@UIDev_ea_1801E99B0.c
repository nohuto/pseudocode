/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801E99B0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800D2840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryE.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800D2850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDev_ea_1800D2850.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1800D2860 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDev_ea_1800D2860.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1800D2870 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDev_ea_1800D2870.c)
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Z @ 0x1801E8C44 (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEA.c)
 *     ??1?$ComPtr@VCDevicesFlowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E8F3C (--1-$ComPtr@VCDevicesFlowExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_884692b28ee74d7a6f497b5f7b998d3c___::_scalar_deleting_destructor_ @ 0x1801E9120 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_884692b28ee74d7a6f497b5f7b998d3c___--_scala.c)
 *     ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801E92D0 (-DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MO.c)
 *     ?Release@CDevicesFlowExperienceManager@@UEAAKXZ @ 0x1801E9A40 (-Release@CDevicesFlowExperienceManager@@UEAAKXZ.c)
 *     ?s_TimerCallback@CDevicesFlowExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801EA160 (-s_TimerCallback@CDevicesFlowExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800C02D4 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Release(
        __int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 48);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 48), v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference(
         (Microsoft::WRL::Details *)(2 * v1 + 16),
         (volatile int *)((unsigned __int64)v1 >> 63));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 72LL))(v2, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
