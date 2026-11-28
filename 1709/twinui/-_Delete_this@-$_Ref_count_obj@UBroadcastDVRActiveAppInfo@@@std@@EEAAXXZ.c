/*
 * XREFs of ?_Delete_this@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x180086330
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003A8A0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     ??_E?$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@UEAAPEAXI@Z @ 0x180086370 (--_E-$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@U.c)
 */

void __fastcall std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Delete_this(
        std::_Ref_count_obj<BroadcastDVRActiveAppInfo> *this)
{
  void (__fastcall *v1)(struct std::_Ref_count_obj<BroadcastDVRActiveAppInfo> *); // rax

  if ( this )
  {
    v1 = this->~std::_Ref_count_obj<BroadcastDVRActiveAppInfo>;
    if ( (char *)v1 == (char *)std::_Ref_count<HostedApplicationExperienceManager::HostedApplicationActivationContext>::`vector deleting destructor' )
      std::_Ref_count<HostedApplicationExperienceManager::HostedApplicationActivationContext>::`vector deleting destructor'(
        (std::_Ref_count_obj<SplashScreen::CBasicSplashScreenLayout> *)this,
        1u);
    else
      ((void (__fastcall *)(std::_Ref_count_obj<BroadcastDVRActiveAppInfo> *, __int64))v1)(this, 1LL);
  }
}
