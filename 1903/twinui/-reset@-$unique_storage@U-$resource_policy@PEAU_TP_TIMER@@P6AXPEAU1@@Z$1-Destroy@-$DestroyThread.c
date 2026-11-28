/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800546B0
 * Callers:
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x1800082DC (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x180009D80 (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ??_GEnabledStateManager@details@wil@@QEAAPEAXI@Z @ 0x18000AA28 (--_GEnabledStateManager@details@wil@@QEAAPEAXI@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePropertyCache@@@Z @ 0x180013DA8 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePro.c)
 *     ?OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800541E0 (-OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ResetActivationTimeoutPolicy@CHostExperienceManager@@AEAAXXZ @ 0x180054630 (-ResetActivationTimeoutPolicy@CHostExperienceManager@@AEAAXXZ.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18007E6A0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x18011D914 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x18011DB58 (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x1801398D0 (-_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 *     ?_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180139AB4 (-_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewMa.c)
 *     ?BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180226344 (-BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803C5480 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x1803CBD90 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803CC980 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     ?ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ @ 0x1803EADB8 (-ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ.c)
 *     ?TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ @ 0x1803EAE74 (-TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ.c)
 *     ?TriggerPluginAppCloseTimer@SttExperienceManager@@AEAAJXZ @ 0x1803EAF84 (-TriggerPluginAppCloseTimer@SttExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180054718 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t> > *this,
        _TP_TIMER *ptr)
{
  _TP_TIMER *m_ptr; // rsi
  DWORD LastError; // ebx

  m_ptr = this->m_ptr;
  if ( this->m_ptr )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(m_ptr);
    SetLastError(LastError);
  }
  this->m_ptr = ptr;
}
