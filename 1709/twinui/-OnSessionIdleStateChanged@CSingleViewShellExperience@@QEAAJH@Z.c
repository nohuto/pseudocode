/*
 * XREFs of ?OnSessionIdleStateChanged@CSingleViewShellExperience@@QEAAJH@Z @ 0x180080E98
 * Callers:
 *     SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___::OnIdleStateChanged @ 0x180008E60 (SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___--OnIdleStateChanged.c)
 *     ?RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AEAAJXZ @ 0x180081960 (-RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AEAAJXZ.c)
 * Callees:
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x18000FA8C (-EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@View.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1800839A0 (-NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewMa.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSingleViewShellExperience::OnSessionIdleStateChanged(
        CSingleViewShellExperience *this,
        int isSessionIdle)
{
  bool *p_isSessionIdle; // rdi
  const _TlgProvider_t *m_providerHandle; // rcx
  _BOOL8 v6; // r8
  const _TlgProvider_t *v7; // rcx
  HRESULT v9; // eax
  Windows::Internal::Shell::ViewManagerInterop::NavigationLevel v10; // r8d
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rdx
  Windows::Internal::Shell::ViewManagerInterop::NavigationLevel m_overriddenNavLevel; // r8d
  HRESULT v13; // eax
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+30h] [rbp-48h] BYREF
  bool *v15; // [rsp+50h] [rbp-28h]
  int v16; // [rsp+58h] [rbp-20h]
  int v17; // [rsp+5Ch] [rbp-1Ch]
  void *retaddr; // [rsp+78h] [rbp+0h]

  p_isSessionIdle = &this->_isSessionIdle;
  this->_isSessionIdle = isSessionIdle != 0;
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
  {
    v17 = 0;
    v15 = p_isSessionIdle;
    v16 = 1;
    TlgWrite(v7, asc_180562403, 0LL, 0LL, 3u, &pData);
  }
  if ( this->_viewWrapper.ptr_ )
  {
    LOBYTE(v6) = *p_isSessionIdle;
    v9 = this->_eventHandler->OnIdleStateChanged(this->_eventHandler, this, v6);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x94u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v9);
    ptr = this->_viewWrapper.ptr_;
    if ( ptr )
    {
      if ( isSessionIdle )
      {
        ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride(&this->_navLevelOverrideHelper, ptr, v10);
      }
      else
      {
        m_overriddenNavLevel = this->_navLevelOverrideHelper.m_overriddenNavLevel;
        if ( m_overriddenNavLevel )
        {
          v13 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView(
                  &this->_navLevelOverrideHelper,
                  ptr,
                  m_overriddenNavLevel);
          if ( v13 < 0 )
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0xBCu,
              "internal\\Shell\\private\\inc\\NavigationLevelOverrideHelper.h",
              v13);
          else
            this->_navLevelOverrideHelper.m_overriddenNavLevel = NavigationLevel_Closed;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xB9u,
            "internal\\Shell\\private\\inc\\NavigationLevelOverrideHelper.h",
            -2147019873);
        }
      }
    }
  }
  return 0LL;
}
