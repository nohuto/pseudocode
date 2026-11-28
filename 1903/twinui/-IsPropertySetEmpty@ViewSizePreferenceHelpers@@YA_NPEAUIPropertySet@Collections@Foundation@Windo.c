/*
 * XREFs of ?IsPropertySetEmpty@ViewSizePreferenceHelpers@@YA_NPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004BD00
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x18004B0D0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180113BB8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall ViewSizePreferenceHelpers::IsPropertySetEmpty(Windows::Foundation::Collections::IPropertySet *propSet)
{
  HRESULT v2; // eax
  HRESULT v3; // eax
  bool v4; // bl
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int size; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > map; // [rsp+48h] [rbp+10h] BYREF

  map.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&map);
  v2 = propSet->QueryInterface(propSet, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, (void **)&map);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, 0xECu, "internal\\onecoreuapshell\\inc\\ViewSizePreference.h", v2);
    __debugbreak();
  }
  v3 = map.ptr_->get_Size(map.ptr_, &size);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, 0xEEu, "internal\\onecoreuapshell\\inc\\ViewSizePreference.h", v3);
    __debugbreak();
  }
  v4 = size == 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&map);
  return v4;
}
