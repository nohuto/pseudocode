/*
 * XREFs of ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180252D80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18000C5C8 (-SetZBand@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?PlayShowAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18025309C (-PlayShowAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x180253A9C (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnViewUncloaking(
        CPenWorkspaceExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  HRESULT v4; // eax
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_36._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  CPenWorkspaceExperienceManager::SetZBand((CPenWorkspaceExperienceManager *)((char *)this - 96));
  CPenWorkspaceExperienceManager::SetBorderAccent(
    (CPenWorkspaceExperienceManager *)((char *)this - 96),
    (int)this->_sessionIdleDetector.ptr_);
  v4 = CPenWorkspaceExperienceManager::PlayShowAnimation((CPenWorkspaceExperienceManager *)((char *)this - 96));
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x43Au,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v4);
  return 0LL;
}
