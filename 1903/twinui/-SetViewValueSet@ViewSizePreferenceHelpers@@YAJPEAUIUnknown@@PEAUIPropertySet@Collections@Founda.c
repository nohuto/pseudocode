/*
 * XREFs of ?SetViewValueSet@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004BBF0
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x18004B0D0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ViewSizePreferenceHelpers::SetViewValueSet(
        IUnknown *activationManager,
        Windows::Foundation::Collections::IPropertySet *activationValueSet)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  Windows::Foundation::Collections::Detail::IPropertySetSerializer *ptr; // rbx
  HRESULT v7; // eax
  HRESULT v8; // eax
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Detail::IPropertySetSerializer> serializer; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationActivationPhonePriv> infoSetter; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> serializedProperties; // [rsp+78h] [rbp+38h] BYREF

  v12 = -2LL;
  serializer.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&serializer);
  v4 = RoCreatePropertySetSerializer(&serializer);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x161u, "internal\\onecoreuapshell\\inc\\ViewSizePreference.h", v4);
    goto LABEL_8;
  }
  serializedProperties.ptr_ = 0LL;
  ptr = serializer.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializedProperties);
  v7 = ptr->Serialize(ptr, activationValueSet, &serializedProperties.ptr_);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x163u, "internal\\onecoreuapshell\\inc\\ViewSizePreference.h", v7);
    goto LABEL_7;
  }
  infoSetter.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&infoSetter);
  v8 = activationManager->QueryInterface(
         activationManager,
         &GUID_e7a5f14e_0650_44f2_9168_35cd1d04fe20,
         (void **)&infoSetter);
  v5 = v8;
  if ( v8 < 0 )
  {
    v10 = 357;
LABEL_13:
    wil::details::in1diag3::Return_Hr(retaddr, v10, "internal\\onecoreuapshell\\inc\\ViewSizePreference.h", v8);
    goto LABEL_6;
  }
  v8 = infoSetter.ptr_->SetActivationInfo(infoSetter.ptr_, 0, 0, 0, serializedProperties.ptr_);
  v5 = v8;
  if ( v8 < 0 )
  {
    v10 = 358;
    goto LABEL_13;
  }
  v5 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&infoSetter);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializedProperties);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&serializer);
  return v5;
}
