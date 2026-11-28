/*
 * XREFs of ?SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@PEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1800D372C
 * Callers:
 *     ?GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18000F844 (-GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collect.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x1800BA294 (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ViewSizePreferenceHelpers::SetSourceViewSizePreference(
        Windows::Internal::ShellHelpers::PropertySetHelper *a1)
{
  __int64 v2; // rax
  __int64 v3; // r8
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rax
  __int64 v8; // r8
  _BYTE v9[32]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v9, (const WCHAR **)off_180441D68);
  v4 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(a1, *(HSTRING *)(v2 + 24), v3);
  if ( v4 < 0 )
  {
    v5 = 206LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"internal\\onecoreuapshell\\inc\\ViewSizePreference.h",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v9, (const WCHAR **)off_180441D80);
  v4 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(a1, *(HSTRING *)(v7 + 24), v8);
  if ( v4 < 0 )
  {
    v5 = 207LL;
    goto LABEL_3;
  }
  return 0LL;
}
