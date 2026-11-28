/*
 * XREFs of ?GetTargetViewSizePreferenceOrDefault@ViewSizePreferenceHelpers@@YA?AW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAUIUnknown@@@Z @ 0x18004DAB8
 * Callers:
 *     ?GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004D3A4 (-GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collect.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewSizePreferenceHelpers::GetTargetViewSizePreferenceOrDefault(IUnknown *site)
{
  APPLICATION_VIEW_SIZE_PREFERENCE v2; // edi
  APPLICATION_VIEW_SIZE_PREFERENCE value; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<ILaunchTargetViewSizePreference> targetPref; // [rsp+50h] [rbp+18h] BYREF

  v2 = AVSP_DEFAULT;
  value = AVSP_DEFAULT;
  targetPref.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetPref);
  if ( IUnknown_QueryService(
         site,
         (const GUID *const)&SID_LaunchTargetViewSizePreference,
         &GUID_2f0666c6_12f7_4360_b511_a394a0553725,
         (void **)&targetPref.ptr_) >= 0
    && targetPref.ptr_->GetTargetViewSizePreference(targetPref.ptr_, &value) >= 0 )
  {
    v2 = value;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetPref);
  return (unsigned int)v2;
}
