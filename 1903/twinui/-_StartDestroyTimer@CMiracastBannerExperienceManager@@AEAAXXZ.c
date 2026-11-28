/*
 * XREFs of ?_StartDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A978
 * Callers:
 *     ?DelayedDestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1802089A0 (-DelayedDestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall CMiracastBannerExperienceManager::_StartDestroyTimer(CMiracastBannerExperienceManager *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  _TP_TIMER *ptpDestroyTimer; // rcx
  _FILETIME ftInterval; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+38h] [rbp-30h] BYREF

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_205._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  ptpDestroyTimer = this->_ptpDestroyTimer;
  if ( ptpDestroyTimer )
  {
    ftInterval.dwHighDateTime = -1;
    ftInterval.dwLowDateTime = -150000000;
    SetThreadpoolTimer(ptpDestroyTimer, &ftInterval, 0, 0);
  }
}
