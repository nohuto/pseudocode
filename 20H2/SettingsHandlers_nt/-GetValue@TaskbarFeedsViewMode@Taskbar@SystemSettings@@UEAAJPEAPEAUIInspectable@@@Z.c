/*
 * XREFs of ?GetValue@TaskbarFeedsViewMode@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180180830
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?EnsureInitialized@TaskbarFeedsViewMode@Taskbar@SystemSettings@@AEAAJXZ @ 0x180180B4C (-EnsureInitialized@TaskbarFeedsViewMode@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FeedsSettingsTelemetryFix@@@details@wil@@QEAA_NXZ @ 0x180183978 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FeedsSettingsTelemetryF.c)
 *     ?GetFeedsViewMode@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA?AW4FeedsViewMode@@XZ @ 0x18018581C (-GetFeedsViewMode@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA-AW4FeedsViewMode@@XZ.c)
 *     ?GetPreviousFeedsViewMode@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA?AW4FeedsViewMode@@XZ @ 0x180185860 (-GetPreviousFeedsViewMode@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA-AW4FeedsViewMode.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Taskbar::TaskbarFeedsViewMode::GetValue(
        SystemSettings::Taskbar::TaskbarFeedsViewMode *this,
        struct IInspectable **a2)
{
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  unsigned int FeedsViewMode; // ebx
  __int64 v8; // rcx
  int v9; // eax
  struct IInspectable *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IInspectable *v13; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = SystemSettings::Taskbar::TaskbarFeedsViewMode::EnsureInitialized(this);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    FeedsViewMode = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetFeedsViewMode(v5);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FeedsSettingsTelemetryFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FeedsSettingsTelemetryFix>::GetImpl'::`2'::impl);
    if ( FeedsViewMode >= 2 )
      FeedsViewMode = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetPreviousFeedsViewMode(v8);
    v9 = SystemSettings::DataModel::PropValueHelper::CreateString(
           *((const WCHAR **)this + 3 * FeedsViewMode + 30),
           &v13);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v10 = 0LL;
      *a2 = v13;
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)v9);
      v10 = v13;
    }
    if ( v10 )
    {
      v13 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v10->lpVtbl->Release)(v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v4);
  }
  return v6;
}
