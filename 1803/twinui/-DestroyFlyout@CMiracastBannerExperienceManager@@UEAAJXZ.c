/*
 * XREFs of ?DestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180197AF0
 * Callers:
 *     ?s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180198DB0 (-s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU.c)
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x18004377C (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     ?Close@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180197A60 (-Close@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?_StopDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198C50 (-_StopDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198C74 (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801BCC24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::DestroyFlyout(ExperienceManagerUtils **this)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // rdx
  ExperienceManagerUtils *v3; // rcx
  HWND v4; // rax
  signed int LastError; // eax
  bool v6; // sf
  unsigned int v7; // ebx

  CMiracastBannerExperienceManager::_StopDestroyTimer((CMiracastBannerExperienceManager *)this);
  CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer((CMiracastBannerExperienceManager *)this);
  v3 = this[13];
  if ( !v3 )
    goto LABEL_12;
  v4 = ExperienceManagerUtils::WindowFromViewWrapper(v3, v2);
  if ( !v4 )
    goto LABEL_12;
  if ( SetWindowLongPtrW(v4, -8, 0LL) )
  {
    LastError = 0;
    goto LABEL_7;
  }
  LastError = GetLastError();
  v6 = LastError < 0;
  if ( LastError > 0 )
  {
    LastError = (unsigned __int16)LastError | 0x80070000;
LABEL_7:
    v6 = LastError < 0;
  }
  if ( v6 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      (__int64)&WPP_c032de3c9291306e4a18caa090e1f304_Traceguids,
      LastError);
LABEL_12:
  v7 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)(this + 10));
  CMiracastBannerExperienceManager::Close((CMiracastBannerExperienceManager *)(this + 4));
  return v7;
}
