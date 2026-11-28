/*
 * XREFs of ?OnViewShown@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801985D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     ?_StopDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x180198C50 (-_StopDestroyTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801BCC24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x1801BD72C (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::OnViewShown(
        ExperienceManagerUtils **this,
        struct CSingleViewShellExperience *a2)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v3; // rdx
  HWND v4; // rax
  HWND v5; // rbx
  signed int Error; // eax
  _QWORD *v7; // rcx
  unsigned __int16 v8; // dx
  int v9; // r9d
  int v10; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_c032de3c9291306e4a18caa090e1f304_Traceguids);
  }
  CMiracastBannerExperienceManager::_StopDestroyTimer((CMiracastBannerExperienceManager *)(this - 7));
  v4 = ExperienceManagerUtils::WindowFromViewWrapper(this[6], v3);
  v5 = v4;
  if ( v4 )
  {
    if ( SetWindowPos(v4, 0LL, 0, 0, 0, 0, 3u) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( !SetForegroundWindow(v5) )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v8 = 28;
          v9 = -2147467259;
          goto LABEL_15;
        }
      }
    }
    else
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v8 = 27;
        v9 = Error;
LABEL_15:
        WPP_SF_d(v7[2], v8, (__int64)&WPP_c032de3c9291306e4a18caa090e1f304_Traceguids, v9);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_c032de3c9291306e4a18caa090e1f304_Traceguids);
  }
  v10 = CExperienceManagerAnimationHelper::End((CExperienceManagerAnimationHelper *)(this + 36));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_c032de3c9291306e4a18caa090e1f304_Traceguids, v10);
  }
  return 0LL;
}
