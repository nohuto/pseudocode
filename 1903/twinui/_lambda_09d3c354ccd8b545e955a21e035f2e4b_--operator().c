/*
 * XREFs of _lambda_09d3c354ccd8b545e955a21e035f2e4b_::operator() @ 0x18004D9C4
 * Callers:
 *     ?GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004D3A4 (-GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collect.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x1800A51D0 (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_09d3c354ccd8b545e955a21e035f2e4b_::operator()(__int64 a1)
{
  HRESULT Service; // ebx
  int v3; // eax
  Microsoft::WRL::Details::Dummy v4; // r8
  Windows::UI::ViewManagement::ViewGrouping v5; // ebx
  Windows::Internal::ShellHelpers::PropertySetHelper *v6; // rdi
  __int64 v7; // rax
  HRESULT (__fastcall *v8)(Windows::Foundation::IPropertyValueStatics *, unsigned int, IInspectable **); // r8
  HRESULT v9; // eax
  HRESULT v11; // r9d
  unsigned int v12; // edx
  Windows::UI::ViewManagement::ViewGrouping groupingPreference; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::Private::ILauncherViewOptionsInternal> optionsInternal; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v15 = -2LL;
  optionsInternal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&optionsInternal);
  Service = IUnknown_QueryService(
              **(IUnknown ***)a1,
              &GUID_bafa21d8_b071_4cd8_853e_341203e557d3,
              &GUID_8eb65c84_1605_5214_a524_6d0d6c263c40,
              (void **)&optionsInternal.ptr_);
  if ( Service >= 0 )
  {
    groupingPreference = ViewGrouping_Default;
    v3 = optionsInternal.ptr_->get_GroupingPreference(optionsInternal.ptr_, (unsigned int *)&groupingPreference);
    Service = v3;
    if ( v3 < 0 )
    {
      v11 = v3;
      v12 = 327;
    }
    else
    {
      v5 = groupingPreference;
      v6 = *(Windows::Internal::ShellHelpers::PropertySetHelper **)(a1 + 8);
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, &TGP_GROUPING_PREFERENCE, v4);
      v9 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
             v6,
             *(HSTRING__ **)(v7 + 24),
             v8,
             v5);
      Service = v9;
      v16.hstr_ = 0LL;
      if ( v9 < 0 )
        wil::details::in1diag3::Return_Hr(retaddr, 0xE4u, "internal\\onecoreuapshell\\inc\\ViewSizePreference.h", v9);
      else
        Service = 0;
      if ( Service >= 0 )
      {
        Service = 0;
        goto LABEL_7;
      }
      v11 = Service;
      v12 = 328;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v12, "internal\\onecoreuapshell\\inc\\ViewSizePreference.h", v11);
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&optionsInternal);
  return (unsigned int)Service;
}
