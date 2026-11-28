/*
 * XREFs of ?TryGetSourceViewSizePreference@ViewSizePreferenceHelpers@@YA_NPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEAUHWND__@@@Z @ 0x18000FAEC
 * Callers:
 *     ?GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18000F844 (-GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collect.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall ViewSizePreferenceHelpers::TryGetSourceViewSizePreference(
        IUnknown *this,
        struct IUnknown *a2,
        enum APPLICATION_VIEW_SIZE_PREFERENCE *a3,
        HWND *a4)
{
  bool v6; // bl
  void *v7; // rcx
  void *v9; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)a3 = 0LL;
  LODWORD(a2->__vftable) = 0;
  v9 = 0LL;
  v6 = IUnknown_QueryService(
         this,
         (const GUID *const)&SID_LaunchSourceViewSizePreference,
         &GUID_e5aa01f7_1fb8_4830_8720_4e6734cbd5f3,
         &v9) >= 0
    && (*(int (__fastcall **)(void *, struct IUnknown *))(*(_QWORD *)v9 + 32LL))(v9, a2) >= 0
    && (*(int (__fastcall **)(void *, enum APPLICATION_VIEW_SIZE_PREFERENCE *))(*(_QWORD *)v9 + 24LL))(v9, a3) >= 0
    && *(_QWORD *)a3;
  v7 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v6;
}
