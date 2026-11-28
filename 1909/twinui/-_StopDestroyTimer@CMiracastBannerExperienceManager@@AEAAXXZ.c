/*
 * XREFs of ?_StopDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A82C
 * Callers:
 *     ??1CMiracastBannerExperienceManager@@EEAA@XZ @ 0x180208218 (--1CMiracastBannerExperienceManager@@EEAA@XZ.c)
 *     ?OnViewDestroyed@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180209500 (-OnViewDestroyed@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180209BA0 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18020ABA0 (-s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU.c)
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall CMiracastBannerExperienceManager::_StopDestroyTimer(CMiracastBannerExperienceManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  _TP_TIMER *v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_1804FD241, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 27);
  if ( v3 )
    SetThreadpoolTimer(v3, 0LL, 0, 0);
}
