/*
 * XREFs of ?OnViewCloaking@CMiracastControllerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802581E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180263C4C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 */

__int64 __fastcall CMiracastControllerExperienceManager::OnViewCloaking(
        CMiracastControllerExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  int v3; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids);
  }
  v3 = CExperienceManagerAnimationHelper::Begin(
         (CExperienceManagerAnimationHelper *)&this->_fInitialized,
         (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->_spLifeTime.ptr_,
         DWMTARGET_FADEOUT);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids, v3);
  }
  return 0LL;
}
