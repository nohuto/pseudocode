/*
 * XREFs of ?OnViewShown@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802227E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AEAAX_N@Z @ 0x180221A88 (-NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AEAAX_N@Z.c)
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x18022BC30 (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022BF0C (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnViewShown(
        CBaseTrayFlyoutExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  int *p_right; // rdi
  wil::details::static_lazy<SingleViewExperienceLogging> *v5; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  HRESULT v7; // eax
  __int64 v8; // rcx
  HRESULT v9; // eax
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  p_right = &this[-1]._flyoutPosition.right;
  CBaseTrayFlyoutExperienceManager::NotifyTrayFlyoutIsVisible(
    (CBaseTrayFlyoutExperienceManager *)((char *)this - 48),
    1);
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       v5,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_296._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  v7 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
         (SingleViewLightDismissHelper *)&this->_viewExperience._agileUnboost,
         (LIGHT_DISMISS_FLAGS)this->_viewExperience._launchPriorityUnboostTimer.m_ptr,
         (ILightDismissNotification *)((unsigned __int64)&this[-1]._windowSize & -(__int64)(p_right != 0LL)),
         sender->_viewWrapper.ptr_);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xB6u,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v7);
  v8 = *(_QWORD *)&this->_hideAnimation._isAnimating;
  if ( v8 )
    (*(void (__fastcall **)(__int64, CSingleViewShellExperience *))(*(_QWORD *)v8 + 56LL))(v8, sender);
  v9 = CExperienceManagerAnimationHelper::End((CExperienceManagerAnimationHelper *)&this->_viewExperience._aumidTest);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xBBu,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v9);
  return 0LL;
}
