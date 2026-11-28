/*
 * XREFs of ?OnViewShown@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F1330
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180211A30 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x18021200C (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::OnViewShown(
        ExperienceManagerUtils **this,
        struct CSingleViewShellExperience *a2)
{
  HWND v3; // rax
  signed int Error; // eax
  int v5; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_101c9caf24863b03a39bf6b480113643_Traceguids);
  }
  v3 = ExperienceManagerUtils::WindowFromViewWrapper(this[35], a2);
  if ( v3 )
  {
    if ( !SetWindowPos(v3, 0LL, 0, 0, 0, 0, 3u) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Du,
          (__int64)&WPP_101c9caf24863b03a39bf6b480113643_Traceguids,
          Error);
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_101c9caf24863b03a39bf6b480113643_Traceguids);
  }
  v5 = CExperienceManagerAnimationHelper::End((CExperienceManagerAnimationHelper *)(this + 9));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_101c9caf24863b03a39bf6b480113643_Traceguids, v5);
  }
  return 0LL;
}
