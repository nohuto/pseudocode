/*
 * XREFs of ?HideFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180208E00
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18000808C (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_UnregisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18020ACEC (-_UnregisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::HideFlyout(CMiracastBannerExperienceManager *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  HRESULT v3; // eax
  CSingleViewShellExperience::HideOptions v4; // edx
  unsigned int v5; // edi
  __int64 result; // rax
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_212._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  v3 = CMiracastBannerExperienceManager::_UnregisterForServices(this);
  v5 = v3;
  if ( v3 >= 0 )
  {
    CSingleViewShellExperience::Hide(&this->_viewExperience, v4);
    result = 0LL;
    this->_fIsHidden = 1;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x13Du,
      "shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      v3);
    return v5;
  }
  return result;
}
