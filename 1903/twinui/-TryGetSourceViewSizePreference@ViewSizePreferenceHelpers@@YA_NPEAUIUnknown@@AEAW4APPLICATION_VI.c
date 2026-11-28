/*
 * XREFs of ?TryGetSourceViewSizePreference@ViewSizePreferenceHelpers@@YA_NPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEAUHWND__@@@Z @ 0x18004D904
 * Callers:
 *     ?GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004D3A4 (-GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collect.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall ViewSizePreferenceHelpers::TryGetSourceViewSizePreference(
        IUnknown *site,
        APPLICATION_VIEW_SIZE_PREFERENCE *srcPref,
        HWND__ **srcWindow)
{
  bool v6; // di
  Microsoft::WRL::ComPtr<ILaunchSourceViewSizePreference> sourcePref; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0;
  *srcWindow = 0LL;
  *srcPref = AVSP_DEFAULT;
  sourcePref.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sourcePref);
  if ( IUnknown_QueryService(
         site,
         (const GUID *const)&SID_LaunchSourceViewSizePreference,
         &GUID_e5aa01f7_1fb8_4830_8720_4e6734cbd5f3,
         (void **)&sourcePref.ptr_) >= 0
    && sourcePref.ptr_->GetSourceViewSizePreference(sourcePref.ptr_, srcPref) >= 0
    && sourcePref.ptr_->GetSourceViewToPosition(sourcePref.ptr_, srcWindow) >= 0 )
  {
    v6 = *srcWindow != 0LL;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sourcePref);
  return v6;
}
