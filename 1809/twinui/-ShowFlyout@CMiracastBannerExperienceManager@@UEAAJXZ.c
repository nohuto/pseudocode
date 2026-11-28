/*
 * XREFs of ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1801F15B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_StartTaskCompletion@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1800A94B4 (-_StartTaskCompletion@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 *     ?_CalculatePopupRect@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1801F16A4 (-_CalculatePopupRect@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?_RegisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1801F1980 (-_RegisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801F1AC0 (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StopDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801F1B5C (-_StopDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x1801F1C38 (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::ShowFlyout(
        ExperienceManagerUtils **this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  int v3; // edi
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_101c9caf24863b03a39bf6b480113643_Traceguids);
  }
  CMiracastBannerExperienceManager::_StartTaskCompletion(this, a2);
  v3 = CMiracastBannerExperienceManager::_RegisterForServices((CMiracastBannerExperienceManager *)this);
  if ( v3 < 0 )
  {
    v4 = 240LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = CMiracastBannerExperienceManager::_CalculatePopupRect((CMiracastBannerExperienceManager *)this);
  if ( v3 < 0 )
  {
    v4 = 242LL;
    goto LABEL_7;
  }
  CMiracastBannerExperienceManager::_UpdateViewPosition((CMiracastBannerExperienceManager *)this);
  *((_BYTE *)this + 219) = 1;
  CMiracastBannerExperienceManager::_StopDestroyTimer((CMiracastBannerExperienceManager *)this);
  CMiracastBannerExperienceManager::_Show((CMiracastBannerExperienceManager *)this);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_101c9caf24863b03a39bf6b480113643_Traceguids);
  }
  return 0LL;
}
