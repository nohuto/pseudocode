/*
 * XREFs of ?OnViewShown@CMiracastControllerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180258410
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802632DC (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x180263DB0 (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 */

__int64 __fastcall CMiracastControllerExperienceManager::OnViewShown(
        CMiracastControllerExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  HWND v3; // rax
  HWND v4; // rbx
  int Error; // eax
  _QWORD *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // r9d
  int v9; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids);
  }
  v3 = ExperienceManagerUtils::WindowFromViewWrapper((Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->_spLifeTime.ptr_);
  v4 = v3;
  if ( v3 )
  {
    if ( SetWindowPos(v3, 0LL, 0, 0, 0, 0, 3u) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( !SetForegroundWindow(v4) )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v7 = 28;
          v8 = -2147467259;
          goto LABEL_15;
        }
      }
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v7 = 27;
        v8 = Error;
LABEL_15:
        WPP_SF_d(v6[2], v7, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids, v8);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids);
  }
  v9 = CExperienceManagerAnimationHelper::End((CExperienceManagerAnimationHelper *)&this->_fAllowShowPopup);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids, v9);
  }
  return 0LL;
}
