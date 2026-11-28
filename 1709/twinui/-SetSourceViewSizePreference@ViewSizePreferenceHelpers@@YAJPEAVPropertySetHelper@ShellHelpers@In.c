/*
 * XREFs of ?SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@Internal@Windows@@PEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1801974D8
 * Callers:
 *     ?SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractActivation@@@Z @ 0x18000C120 (-SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractAct.c)
 * Callees:
 *     ??$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x18001C654 (--$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ViewSizePreferenceHelpers::SetSourceViewSizePreference(
        Windows::Internal::ShellHelpers::PropertySetHelper *propertySetHelper,
        HWND__ *sourceWindow,
        unsigned int sourcePreference)
{
  unsigned int v4; // esi
  IInspectable *v6; // r8
  HRESULT v7; // ebx
  unsigned int v8; // edx
  IInspectable *v10; // r8
  Microsoft::WRL::Wrappers::HStringReference v11; // [rsp+28h] [rbp-40h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v4 = (unsigned int)sourceWindow;
  v11.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v11,
    L"ViewSizePreferences.SourceViewSizePreference",
    0x2Du,
    0x2Cu);
  v7 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned int>(
         propertySetHelper,
         v11.hstr_,
         v6,
         sourcePreference);
  if ( v7 < 0 )
  {
    v8 = 26;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v8, "shell\\inc\\viewsizepreference_propertyset.h", v7);
    return (unsigned int)v7;
  }
  v11.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v11, L"ViewSizePreferences.SourceWindow", 0x21u, 0x20u);
  v7 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned int>(
         propertySetHelper,
         v11.hstr_,
         v10,
         v4);
  if ( v7 < 0 )
  {
    v8 = 27;
    goto LABEL_3;
  }
  return 0LL;
}
