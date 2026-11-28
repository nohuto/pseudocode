/*
 * XREFs of ?s_PinnedTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18020B020
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18000808C (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveMonitorNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180209DC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMir_ea_180209DC0.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020AC60 (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMiracastBannerExperienceManager::s_PinnedTimerCallback(
        wil::details::static_lazy<SingleViewExperienceLogging> *__formal,
        CMiracastBannerExperienceManager *pContext,
        _TP_TIMER *a3)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  signed __int64 rawValue; // rax
  signed __int64 v6; // rtt
  CSingleViewShellExperience::HideOptions v7; // edx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+40h] [rbp-38h] BYREF

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       __formal,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_206._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  if ( pContext )
  {
    rawValue = pContext->refCount_.rawValue;
    while ( rawValue >= 0 )
    {
      v6 = rawValue;
      rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&pContext->refCount_, rawValue + 1, rawValue);
      if ( v6 == rawValue )
        goto LABEL_9;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
  }
LABEL_9:
  CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer(pContext);
  CSingleViewShellExperience::Hide(&pContext->_viewExperience, v7);
  pContext->_fIsHidden = 1;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastBannerExperienceManager,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveMonitorNotification,Windows::Foundation::IClosable>::Release(pContext);
}
