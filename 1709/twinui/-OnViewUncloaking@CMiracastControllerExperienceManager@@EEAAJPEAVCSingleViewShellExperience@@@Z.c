/*
 * XREFs of ?OnViewUncloaking@CMiracastControllerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180258570
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180263C4C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 */

__int64 __fastcall CMiracastControllerExperienceManager::OnViewUncloaking(
        CMiracastControllerExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  PVOID *v3; // r10
  unsigned int v4; // ebx
  HRESULT v5; // eax

  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v4 = LOBYTE(this->_viewExperience._aumidTest.hstr_) == 0 ? 0x80004005 : 0;
  if ( LOBYTE(this->_viewExperience._aumidTest.hstr_) )
  {
    v5 = CExperienceManagerAnimationHelper::Begin(
           (CExperienceManagerAnimationHelper *)&this->_fAllowShowPopup,
           (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->_spLifeTime.ptr_,
           DWMTARGET_FADEIN);
    v3 = (PVOID *)WPP_GLOBAL_Control;
    v4 = v5;
  }
  if ( v3 != &WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 8) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    WPP_SF_d((unsigned __int64)v3[2], 0x19u, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids, v4);
  return v4;
}
