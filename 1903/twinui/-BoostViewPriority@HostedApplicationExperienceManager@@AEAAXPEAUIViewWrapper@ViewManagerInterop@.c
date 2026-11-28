/*
 * XREFs of ?BoostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180135230
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180136210 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LockReliability_PerformanceBoost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180137D80 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LockReliability_PerformanceBoost@@@w.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
void __fastcall HostedApplicationExperienceManager::BoostViewPriority(
        HostedApplicationExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  HRESULT v3; // eax
  void *v4; // rcx
  unsigned int v5; // edx
  wil::ReportingKind v6; // edx
  bool v7; // cl
  unsigned __int64 v8; // r8
  HRESULT v9; // eax
  HRESULT v10; // eax
  void *retaddr; // [rsp+38h] [rbp+8h]
  HostedApplicationExperienceManager *activityImportance; // [rsp+40h] [rbp+10h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> viewResourcePolicies; // [rsp+48h] [rbp+18h] BYREF

  activityImportance = this;
  viewResourcePolicies.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewResourcePolicies);
  v3 = view->QueryInterface(view, &GUID_35f1648c_265f_402c_b575_c9a325451df5, (void **)&viewResourcePolicies);
  v4 = retaddr;
  if ( v3 < 0 )
  {
    v5 = 1116;
LABEL_9:
    wil::details::in1diag3::_Log_Hr(
      v4,
      v5,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v3);
    goto LABEL_10;
  }
  RmActivityImportanceInitialize(&activityImportance);
  BYTE3(activityImportance) = -16;
  LOWORD(activityImportance) = (unsigned __int16)activityImportance | 0x101;
  wil::Feature<__WilFeatureTraits_Feature_LockReliability_PerformanceBoost>::ReportUsageToService(v7, v6, v8);
  v9 = viewResourcePolicies.ptr_->SetImportanceVector(viewResourcePolicies.ptr_, (unsigned int)activityImportance);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x46Au,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v9);
  v10 = viewResourcePolicies.ptr_->SetDehydrationPolicy(viewResourcePolicies.ptr_, DehydrationPolicy_NeverDehydrate);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x46Bu,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v10);
  v3 = viewResourcePolicies.ptr_->BoostPriority(viewResourcePolicies.ptr_);
  v4 = retaddr;
  if ( v3 < 0 )
  {
    v5 = 1134;
    goto LABEL_9;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewResourcePolicies);
}
