/*
 * XREFs of ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x180015628
 * Callers:
 *     ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ @ 0x18001301C (-RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180016AF4 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180017238 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     _lambda_fbb7838854506adb11e176bb8b35286f_::operator() @ 0x1800173C4 (_lambda_fbb7838854506adb11e176bb8b35286f_--operator().c)
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x1800175A0 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x180017730 (-v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x180017984 (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x180017AE8 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x180019FC0 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     _EnterpriseChromeServiceProvider::PerformDelayedInitialization_::_1_::dtor$2 @ 0x1800DCC62 (_EnterpriseChromeServiceProvider--PerformDelayedInitialization_--_1_--dtor$2.c)
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x18012F27C (--_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ??1?$wnf_subscription_state@K@details@wil@@UEAA@XZ @ 0x1801F33BC (--1-$wnf_subscription_state@K@details@wil@@UEAA@XZ.c)
 *     ??1?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ @ 0x1801F9CE8 (--1-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ.c)
 *     ??1AsyncEventWorkItem@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@UEAA@XZ @ 0x1802C7470 (--1AsyncEventWorkItem@-$AsyncEventSourceT@U-$ITypedEventHandler@PEAUIModalWindowExperienceManage.c)
 *     ?DoAsyncInvoke@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@AEAAJ$$QEAV?$function@$$A6AJPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@wistd@@@Z @ 0x1802C9ADC (-DoAsyncInvoke@-$AsyncEventSourceT@U-$ITypedEventHandler@PEAUIModalWindowExperienceManager@Modal.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x18040B2EC (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  return result;
}
