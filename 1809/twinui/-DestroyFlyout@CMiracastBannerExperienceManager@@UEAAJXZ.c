/*
 * XREFs of ?DestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1801F0670
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180092AB4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     ?Close@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1801F04E0 (-Close@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?_UnregisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1801F1BBC (-_UnregisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180211A30 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::DestroyFlyout(
        CMiracastBannerExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  ExperienceManagerUtils *v3; // rcx
  HWND v4; // rax
  signed int LastError; // eax
  bool v6; // sf
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v7; // rdx
  int v8; // edi
  __int64 v9; // rdx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (ExperienceManagerUtils *)*((_QWORD *)this + 43);
  if ( !v3 )
    goto LABEL_12;
  v4 = ExperienceManagerUtils::WindowFromViewWrapper(v3, a2);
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
      0x15u,
      (__int64)&WPP_101c9caf24863b03a39bf6b480113643_Traceguids,
      LastError);
LABEL_12:
  v8 = CMiracastBannerExperienceManager::_UnregisterForServices(this);
  if ( v8 < 0 )
  {
    v9 = 283LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v8 = CSingleViewShellExperience::DestroyView((CMiracastBannerExperienceManager *)((char *)this + 320), v7);
  if ( v8 < 0 )
  {
    v9 = 285LL;
    goto LABEL_14;
  }
  CMiracastBannerExperienceManager::Close((CMiracastBannerExperienceManager *)((char *)this + 40));
  result = 0LL;
  *((_BYTE *)this + 128) = 0;
  return result;
}
