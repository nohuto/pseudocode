/*
 * XREFs of ?OnViewDestroyed@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802071C0
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ @ 0x180207B80 (-_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnViewDestroyed(
        CDevicesFlowExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_193._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  BYTE1(this->refCount_.refCount) = 0;
  CDevicesFlowExperienceManager::_StopTimer((CDevicesFlowExperienceManager *)((char *)this - 64));
  return 0LL;
}
