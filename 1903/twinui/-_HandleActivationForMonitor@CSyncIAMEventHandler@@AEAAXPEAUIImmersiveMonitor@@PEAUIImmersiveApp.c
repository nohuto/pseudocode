/*
 * XREFs of ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x18006CED8
 * Callers:
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180070600 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18006E630 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

void __fastcall CSyncIAMEventHandler::_HandleActivationForMonitor(
        CSyncIAMEventHandler *this,
        IImmersiveMonitor *pMonitor,
        IImmersiveApplicationManagerSafeForSyncCallouts *zbid,
        IImmersiveApplication *reason,
        ZBID calloutFlags,
        MODE_CHANGE_REASON pMonitor_0,
        ACTIVATION_CALLOUT_FLAGS pIAM)
{
  Microsoft::WRL::ComPtr<IImmersiveMonitor> *p_spZbidLastActiveMonitor; // rbx

  if ( pMonitor_0 != MCR_SIMULATED_ACTIVATION )
  {
    p_spZbidLastActiveMonitor = &this->_spZbidLastActiveMonitor;
    if ( this->_zbidLastActive != calloutFlags
      || (pMonitor || p_spZbidLastActiveMonitor->ptr_) && !SHIsSameObject(p_spZbidLastActiveMonitor->ptr_, pMonitor) )
    {
      if ( (pIAM & 1) != 0 )
      {
        CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(this, calloutFlags, pMonitor, pMonitor_0);
        Microsoft::WRL::ComPtr<IUnknown>::operator=(p_spZbidLastActiveMonitor, pMonitor);
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spZbidLastActiveMonitor);
      }
      this->_zbidLastActive = calloutFlags;
    }
  }
}
