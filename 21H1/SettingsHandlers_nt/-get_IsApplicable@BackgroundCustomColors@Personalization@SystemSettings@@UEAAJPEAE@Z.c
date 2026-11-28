/*
 * XREFs of ?get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801067A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ??1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800CD914 (--1DesktopWallpaperHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationColorChooser@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010A3E8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationColorChoo.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180132A0C (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180132A98 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801333F4 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundCustomColors::get_IsApplicable(
        SystemSettings::Personalization::BackgroundCustomColors *this,
        unsigned __int8 *a2)
{
  unsigned int v3; // r8d
  unsigned int v4; // ebx
  unsigned __int8 v5; // si
  enum BackgroundType *v6; // rdx
  bool *v7; // rdx
  int IsWallpaperEnabled; // eax
  unsigned int v9; // edi
  int v11; // eax
  int v12; // edi
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // [rsp+40h] [rbp-30h] BYREF
  int v16; // [rsp+44h] [rbp-2Ch] BYREF
  __int16 v17; // [rsp+48h] [rbp-28h]
  LPVOID ppv[2]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v19[16]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v21; // [rsp+A0h] [rbp+30h] BYREF
  int v22; // [rsp+A8h] [rbp+38h] BYREF

  ppv[1] = (LPVOID)-2LL;
  v3 = `wil::Feature<__WilFeatureTraits_Feature_PersonalizationColorChooser>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_PersonalizationColorChooser>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v21 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationColorChooser>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_PersonalizationColorChooser>::GetImpl'::`2'::impl,
                       v19);
    v3 = v21;
  }
  v4 = 0;
  LODWORD(v21) = 0;
  BYTE4(v21) = 3;
  v16 = 0;
  v17 = WORD2(v21);
  v5 = 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_180398CF8,
    0x612EA0u,
    (v3 >> 8) & 1,
    (v3 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v16,
    1,
    3);
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v15, v6);
  LOBYTE(v21) = 1;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v21, v7);
  v9 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2EE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)IsWallpaperEnabled);
    return v9;
  }
  ppv[0] = 0LL;
  v11 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v22 = 3;
    v12 = -2147467259;
    if ( ppv[0] )
    {
      v12 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv[0] + 88LL))(ppv[0], &v22);
      if ( v12 >= 0 )
      {
        if ( (!(_BYTE)v21 || v15 != 1) && v22 != 3 )
        {
          if ( v22 )
            v5 = 0;
        }
        *a2 = v5;
        goto LABEL_17;
      }
    }
    v13 = (unsigned int)v12;
    v14 = 755LL;
  }
  else
  {
    v13 = (unsigned int)v11;
    v14 = 753LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)v13);
  v4 = v12;
LABEL_17:
  SystemSettings::Personalization::DesktopWallpaperHelper::~DesktopWallpaperHelper((SystemSettings::Personalization::DesktopWallpaperHelper *)ppv);
  return v4;
}
