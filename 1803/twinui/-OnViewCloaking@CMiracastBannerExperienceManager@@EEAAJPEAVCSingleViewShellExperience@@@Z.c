/*
 * XREFs of ?OnViewCloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180198300
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1800FBE40 (WPP_SF_d.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x1801BD5C8 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::OnViewCloaking(
        CMiracastBannerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_c032de3c9291306e4a18caa090e1f304_Traceguids);
  }
  v3 = CExperienceManagerAnimationHelper::Begin((char *)this + 320, *((_QWORD *)this + 6), 538968143LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_c032de3c9291306e4a18caa090e1f304_Traceguids, v3);
  }
  return 0LL;
}
