/*
 * XREFs of ?OnViewHidden@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801EBCA0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004AEEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18004FC50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x1802165D0 (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::OnViewHidden(
        CMiracastBannerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // rcx
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF

  v3 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v3,
      (unsigned __int8 *)dword_1804C5A6F,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  CExperienceManagerAnimationHelper::End((CMiracastBannerExperienceManager *)((char *)this + 120));
  return 0LL;
}
