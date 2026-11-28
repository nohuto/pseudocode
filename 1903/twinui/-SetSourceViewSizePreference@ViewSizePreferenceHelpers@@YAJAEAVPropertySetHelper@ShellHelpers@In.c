/*
 * XREFs of ?SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@PEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18014A114
 * Callers:
 *     ?GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004D3A4 (-GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collect.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x1800A51D0 (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ViewSizePreferenceHelpers::SetSourceViewSizePreference(
        Windows::Internal::ShellHelpers::PropertySetHelper *activationValueSet,
        HWND__ *sourceWindow,
        unsigned int sourcePreference)
{
  unsigned int v4; // esi
  __int64 v6; // rax
  IInspectable *v7; // r8
  HRESULT v8; // ebx
  Microsoft::WRL::Details::Dummy v9; // r8
  unsigned int v10; // edx
  __int64 v12; // rax
  IInspectable *v13; // r8
  Microsoft::WRL::Wrappers::HStringReference v14; // [rsp+28h] [rbp-40h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v4 = (unsigned int)sourceWindow;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v14,
    (const wchar_t **)&VSP_SOURCE_VIEW_SIZE_PREFERENCE_0,
    (Microsoft::WRL::Details::Dummy)sourcePreference);
  v8 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
         activationValueSet,
         *(HSTRING__ **)(v6 + 24),
         v7,
         sourcePreference);
  if ( v8 < 0 )
  {
    v10 = 210;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v10, "internal\\onecoreuapshell\\inc\\ViewSizePreference.h", v8);
    return (unsigned int)v8;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const wchar_t **)&VSP_SOURCE_WINDOW_0, v9);
  v8 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
         activationValueSet,
         *(HSTRING__ **)(v12 + 24),
         v13,
         v4);
  if ( v8 < 0 )
  {
    v10 = 211;
    goto LABEL_3;
  }
  return 0LL;
}
