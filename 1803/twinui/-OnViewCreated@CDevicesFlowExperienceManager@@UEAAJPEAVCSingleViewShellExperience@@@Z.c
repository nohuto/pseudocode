/*
 * XREFs of ?OnViewCreated@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180196820
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1801971B8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnViewCreated(
        CDevicesFlowExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v3 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                           this,
                                           lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v3 > 5u )
    TlgWrite(v3, &unk_180488BB3, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  *((_BYTE *)this + 57) = 1;
  return 0LL;
}
