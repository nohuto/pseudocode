/*
 * XREFs of ?_GetPropertySetForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800474A4
 * Callers:
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800472E0 (-_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@She.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800A0A94 (-WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@S.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceDispatcher::_GetPropertySetForView(
        CShellExperienceDispatcher *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        Windows::Foundation::Collections::IPropertySet **result)
{
  HWND__ *v4; // rax
  HRESULT v5; // ebx
  signed int v6; // eax
  __int64 v7; // rax
  HRESULT v8; // eax
  Windows::Foundation::Collections::IPropertySet *ptr; // rax
  Windows::Foundation::Collections::Detail::IPropertySetSerializer *v10; // rcx
  Windows::Foundation::Collections::IPropertySet *v11; // rcx
  Windows::Storage::Streams::IBuffer *v12; // rcx
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Detail::IPropertySetSerializer> serializer; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> buffer; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  v18[1] = -2LL;
  *result = 0LL;
  v4 = ShellExperienceUtils::WindowFromViewWrapper(view);
  buffer.ptr_ = 0LL;
  v5 = CoreQueryWindowService(
         v4,
         &GUID_c56c5799_4bb3_7fae_7fad_4db2f6a53eff,
         &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
         &buffer);
  if ( v5 < 0 )
    goto LABEL_16;
  propertySet.ptr_ = 0LL;
  string = 0LL;
  v6 = WindowsCreateStringReference(
         RuntimeClass_Windows_Foundation_Collections_ValueSet,
         0x27u,
         &hstringHeader,
         &string);
  if ( v6 < 0 )
  {
    RaiseException(v6, 1u, 0, 0LL);
    JUMPOUT(0x18012B2C0LL);
  }
  propertySet.ptr_ = 0LL;
  v5 = RoActivateInstance(string, v18);
  if ( v5 >= 0 )
  {
    v7 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v7 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> *))v18[0])(
             v18[0],
             &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
             &propertySet);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v18[0] + 16LL))(v18[0]);
    }
    else
    {
      propertySet.ptr_ = (Windows::Foundation::Collections::IPropertySet *)v18[0];
    }
    if ( v5 >= 0 )
    {
      serializer.ptr_ = 0LL;
      v8 = RoCreatePropertySetSerializer(&serializer);
      v5 = v8;
      if ( v8 < 0 )
      {
        v14 = 1103;
      }
      else
      {
        v8 = serializer.ptr_->Deserialize(serializer.ptr_, propertySet.ptr_, buffer.ptr_);
        v5 = v8;
        if ( v8 >= 0 )
        {
          ptr = propertySet.ptr_;
          propertySet.ptr_ = 0LL;
          *result = ptr;
          v5 = 0;
          goto LABEL_12;
        }
        v14 = 1104;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v14,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v8);
LABEL_12:
      v10 = serializer.ptr_;
      if ( serializer.ptr_ )
      {
        serializer.ptr_ = 0LL;
        v10->Release(v10);
      }
      goto LABEL_14;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x44Bu,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    v5);
LABEL_14:
  v11 = propertySet.ptr_;
  if ( propertySet.ptr_ )
  {
    propertySet.ptr_ = 0LL;
    v11->Release(v11);
  }
LABEL_16:
  v12 = buffer.ptr_;
  if ( buffer.ptr_ )
  {
    buffer.ptr_ = 0LL;
    v12->Release(v12);
  }
  return (unsigned int)v5;
}
