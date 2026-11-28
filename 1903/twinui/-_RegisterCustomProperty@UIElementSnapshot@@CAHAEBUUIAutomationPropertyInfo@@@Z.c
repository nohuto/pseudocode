/*
 * XREFs of ?_RegisterCustomProperty@UIElementSnapshot@@CAHAEBUUIAutomationPropertyInfo@@@Z @ 0x180247344
 * Callers:
 *     ?_GetResourceMetadataPropertyId@UIElementSnapshot@@CAHXZ @ 0x1802472C8 (-_GetResourceMetadataPropertyId@UIElementSnapshot@@CAHXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall UIElementSnapshot::_RegisterCustomProperty(const UIAutomationPropertyInfo *propertyInfo)
{
  int Instance; // eax
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]
  const UIAutomationPropertyInfo *propertyId; // [rsp+50h] [rbp+8h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IUIAutomationRegistrar> automationRegistrar; // [rsp+58h] [rbp+10h] BYREF

  propertyId = propertyInfo;
  automationRegistrar.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&automationRegistrar);
  Instance = CoCreateInstance(
               &GUID_6e29fabf_9977_42d1_8d0e_ca7e61ad87e6,
               0LL,
               1u,
               &GUID_8609c4ec_4a1a_4d88_a357_5a66e060e1cf,
               (LPVOID *)&automationRegistrar.ptr_);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0xFAu,
      "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp",
      Instance);
    __debugbreak();
  }
  v2 = automationRegistrar.ptr_->RegisterProperty(
         automationRegistrar.ptr_,
         &`UIElementSnapshot::_GetResourceMetadataPropertyId'::`2'::resourceMetadataPropertyInfo,
         (int *)&propertyId);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0xFDu, "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp", v2);
    __debugbreak();
  }
  v3 = (unsigned int)propertyId;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&automationRegistrar);
  return v3;
}
