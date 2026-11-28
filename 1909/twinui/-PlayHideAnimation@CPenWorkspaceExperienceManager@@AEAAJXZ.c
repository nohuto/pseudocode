/*
 * XREFs of ?PlayHideAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180211530
 * Callers:
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180210B70 (-OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180211E30 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@C.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18022AB9C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18022AB9C.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::PlayHideAnimation(CPenWorkspaceExperienceManager *this)
{
  int v1; // edx
  int v3; // edx
  unsigned int v4; // edi
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = *((_DWORD *)this + 140);
  if ( v1 )
  {
    v3 = v1 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        v4 = 2097230;
      else
        v4 = 2097232;
    }
    else
    {
      v4 = 2097231;
    }
  }
  else
  {
    v4 = 2097229;
  }
  if ( *((_BYTE *)this + 568) || (v5 = 480LL, *((_BYTE *)this + 569)) )
    v5 = 496LL;
  v9 = *(_OWORD *)((char *)this + v5);
  wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::ReportUsageToService();
  v6 = CExperienceManagerAnimationHelper::Begin((char *)this + 376, *((_QWORD *)this + 19), v4, 0LL, 0LL, 0LL, 0LL, &v9);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x503,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
