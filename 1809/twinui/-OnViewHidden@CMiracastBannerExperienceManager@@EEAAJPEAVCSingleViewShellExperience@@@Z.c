/*
 * XREFs of ?OnViewHidden@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F12A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x18021200C (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::OnViewHidden(
        CMiracastBannerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_101c9caf24863b03a39bf6b480113643_Traceguids);
  }
  v3 = CExperienceManagerAnimationHelper::End((CMiracastBannerExperienceManager *)((char *)this + 104));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, (__int64)&WPP_101c9caf24863b03a39bf6b480113643_Traceguids, v3);
  }
  return 0LL;
}
