/*
 * XREFs of ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1801EC1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004AEEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18004FC50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?_CalculatePopupRect@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1801EC2A8 (-_CalculatePopupRect@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?_RegisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1801EC7A8 (-_RegisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801ECBC0 (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StopDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801ECE68 (-_StopDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801ED054 (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::ShowFlyout(CMiracastBannerExperienceManager *this)
{
  _DWORD *v2; // rcx
  int v3; // edi
  __int64 v4; // rdx
  _BYTE v6[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804C5D1D,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  v3 = CMiracastBannerExperienceManager::_RegisterForServices(this);
  if ( v3 < 0 )
  {
    v4 = 316LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = CMiracastBannerExperienceManager::_CalculatePopupRect(this);
  if ( v3 < 0 )
  {
    v4 = 318LL;
    goto LABEL_5;
  }
  CMiracastBannerExperienceManager::_UpdateViewPosition(this);
  *((_BYTE *)this + 233) = 1;
  CMiracastBannerExperienceManager::_StopDestroyTimer(this);
  CMiracastBannerExperienceManager::_Show(this);
  return 0LL;
}
