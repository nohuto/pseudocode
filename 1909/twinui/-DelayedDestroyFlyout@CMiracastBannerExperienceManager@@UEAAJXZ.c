/*
 * XREFs of ?DelayedDestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180208610
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?_StartDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A5D0 (-_StartDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::DelayedDestroyFlyout(CMiracastBannerExperienceManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_1804FD6FE, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  CMiracastBannerExperienceManager::_StartDestroyTimer(this);
  return 0LL;
}
