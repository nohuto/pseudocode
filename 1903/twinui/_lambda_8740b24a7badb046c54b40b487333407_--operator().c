/*
 * XREFs of _lambda_8740b24a7badb046c54b40b487333407_::operator() @ 0x180343EC4
 * Callers:
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x180345984 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_8740b24a7badb046c54b40b487333407_::operator()(unsigned __int8 **a1)
{
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  unsigned int v4; // ebx
  Windows::System::UserProfile::IAssignedAccessSettingsStatics *ptr; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edx
  Microsoft::WRL::ComPtr<Windows::System::UserProfile::IAssignedAccessSettings> assignedAccessSettings; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::UserProfile::IAssignedAccessSettingsStatics> assignedAccessSettingsStatics; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v12; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  v11 = -2LL;
  assignedAccessSettingsStatics.ptr_ = 0LL;
  v12.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v12,
    RuntimeClass_Windows_System_UserProfile_AssignedAccessSettings,
    0x32u,
    0x31u);
  hstr = v12.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&assignedAccessSettingsStatics);
  ActivationFactory = RoGetActivationFactory(
                        hstr,
                        &GUID_34a81d0d_8a29_5ef3_a7be_618e6ac3bd01,
                        &assignedAccessSettingsStatics);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    assignedAccessSettings.ptr_ = 0LL;
    ptr = assignedAccessSettingsStatics.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&assignedAccessSettings);
    v6 = ptr->GetDefault(ptr, &assignedAccessSettings.ptr_);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v6 = assignedAccessSettings.ptr_->get_IsEnabled(assignedAccessSettings.ptr_, *a1);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v7 = 96;
    }
    else
    {
      v7 = 95;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      v6);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&assignedAccessSettings);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x5Cu,
    "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
    ActivationFactory);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&assignedAccessSettingsStatics);
  return v4;
}
