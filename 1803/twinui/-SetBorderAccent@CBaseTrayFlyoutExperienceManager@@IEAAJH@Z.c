/*
 * XREFs of ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x1801B1F50
 * Callers:
 *     ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801B0D10 (-OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801B0DB0 (-OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801B1580 (-OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801B1620 (-OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180019978 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180043538 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UseAcrylicForBlur@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801AA2E8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UseAcrylicForBlur@@@wil@@CAX_NW4Repo.c)
 *     ?GetBorderFlagFromStuckEdge@CBaseTrayFlyoutExperienceManager@@QEAA?AW4Border@CSingleViewShellExperience@@W4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1801B00FC (-GetBorderFlagFromStuckEdge@CBaseTrayFlyoutExperienceManager@@QEAA-AW4Border@CSingleViewShellExp.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x1801B8310 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBaseTrayFlyoutExperienceManager::SetBorderAccent(
        CBaseTrayFlyoutExperienceManager *this,
        __int64 a2,
        __int64 a3)
{
  unsigned int v4; // ebx
  struct wil::details::IFunctorHost *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  unsigned int BorderFlagFromStuckEdge; // eax
  _QWORD v11[2]; // [rsp+40h] [rbp-1h] BYREF
  struct DiagnosticsInfo v12; // [rsp+50h] [rbp+Fh] BYREF
  const char *v13; // [rsp+58h] [rbp+17h]
  __int64 v14; // [rsp+60h] [rbp+1Fh]
  __int16 v15; // [rsp+68h] [rbp+27h]
  _BYTE v16[8]; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v17; // [rsp+78h] [rbp+37h]
  int v18; // [rsp+84h] [rbp+43h]
  struct DiagnosticsInfo retaddr; // [rsp+A0h] [rbp+5Fh]
  unsigned int *v20; // [rsp+A8h] [rbp+67h] BYREF
  unsigned int v21; // [rsp+B0h] [rbp+6Fh] BYREF

  v4 = 0;
  v21 = 0;
  if ( (_DWORD)a2 )
  {
    v20 = &v21;
    v12 = retaddr;
    v13 = "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp";
    v14 = 0LL;
    v15 = 677;
    wil::Feature<__WilFeatureTraits_Feature_UseAcrylicForBlur>::ReportUsageToService((__int64)this, a2, a3);
    v11[0] = &off_18041E648;
    v11[1] = &v20;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v16, 10698574, &v12);
    wil::details::RunFunctor((wil::details *)v11, (struct wil::details::IFunctor *)v16, v5);
    v8 = v17;
    if ( v17 )
      *(_DWORD *)(v17 + 16) = v18;
    wil::Feature<__WilFeatureTraits_Feature_UseAcrylicForBlur>::ReportUsageToService(v8, v6, v7);
    BorderFlagFromStuckEdge = CBaseTrayFlyoutExperienceManager::GetBorderFlagFromStuckEdge(this, *((_DWORD *)this + 90));
    v4 = v21;
  }
  else
  {
    BorderFlagFromStuckEdge = 0;
  }
  CSingleViewShellExperience::ShowBorder((char *)this + 72, BorderFlagFromStuckEdge, v4);
  return 0LL;
}
