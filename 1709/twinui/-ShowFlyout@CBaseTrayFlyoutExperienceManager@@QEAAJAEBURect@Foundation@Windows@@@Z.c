/*
 * XREFs of ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z @ 0x18025BFA8
 * Callers:
 *     ?ShowFlyout@CTrayClockFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180242520 (-ShowFlyout@CTrayClockFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z.c)
 *     ?ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180242A00 (-ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z.c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1802439E0 (-ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 *     ?ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180246440 (-ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEBURect@Foundation@Windows@@@Z @ 0x18025BDC0 (-SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEBURect@Foundation@Windows@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18026005C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::ShowFlyout(
        CBaseTrayFlyoutExperienceManager *this,
        const Windows::Foundation::Rect *trayItemRect)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_48._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  if ( GetTickCount64() - this->_debounceDetection._dismissTime > 0x64 )
  {
    v5 = CBaseTrayFlyoutExperienceManager::SetTrayItemRect(this, trayItemRect);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x22Fu,
        "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v5);
      return v6;
    }
    CSingleViewShellExperience::Show(&this->_viewExperience, ShowPlaceMode);
  }
  return 0LL;
}
