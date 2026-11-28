/*
 * XREFs of ?_StartUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020AB38
 * Callers:
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180209500 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall CMiracastBannerExperienceManager::_StartUnpinnedDismissTimer(CMiracastBannerExperienceManager *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  _TP_TIMER *ptpUnpinnedDismissTimer; // rcx
  _FILETIME ftInterval; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+38h] [rbp-30h] BYREF

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_196._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  ptpUnpinnedDismissTimer = this->_ptpUnpinnedDismissTimer;
  if ( ptpUnpinnedDismissTimer )
  {
    ftInterval.dwHighDateTime = -1;
    ftInterval.dwLowDateTime = -50000000;
    SetThreadpoolTimer(ptpUnpinnedDismissTimer, &ftInterval, 0, 0);
  }
}
