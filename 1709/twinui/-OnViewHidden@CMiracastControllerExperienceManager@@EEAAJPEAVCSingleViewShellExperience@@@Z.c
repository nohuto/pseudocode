/*
 * XREFs of ?OnViewHidden@CMiracastControllerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180258380
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x180263DB0 (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 */

__int64 __fastcall CMiracastControllerExperienceManager::OnViewHidden(
        CMiracastControllerExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  int v3; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids);
  }
  v3 = CExperienceManagerAnimationHelper::End((CExperienceManagerAnimationHelper *)&this->_fInitialized);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids, v3);
  }
  return 0LL;
}
