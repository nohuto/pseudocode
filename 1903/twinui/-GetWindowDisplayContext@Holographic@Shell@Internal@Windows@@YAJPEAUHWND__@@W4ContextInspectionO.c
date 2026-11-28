/*
 * XREFs of ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionOptions@1234@PEAW4UserDisplayContext@1234@@Z @ 0x1802CBB5C
 * Callers:
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z @ 0x1802D501C (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z.c)
 *     ?FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x180356828 (-FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIContextIdentifierStatics@Holographic@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIContextIdentifierStatics@Holographic@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18009BF80 (--$GetActivationFactory@V-$ComPtr@UIContextIdentifierStatics@Holographic@Shell@Internal@Windows@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::Holographic::GetWindowDisplayContext(
        HWND__ *hwnd,
        Windows::Internal::Shell::Holographic::ContextInspectionOptions inspectionOptions,
        Windows::Internal::Shell::Holographic::UserDisplayContext *context)
{
  unsigned int v5; // edi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Holographic::IContextIdentifierStatics> contextIdentifier; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+38h] [rbp-50h]
  Microsoft::WRL::Wrappers::HStringReference v12; // [rsp+40h] [rbp-48h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v11 = -2LL;
  v5 = (unsigned int)hwnd;
  contextIdentifier.ptr_ = 0LL;
  v12.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v12,
    RuntimeClass_Windows_Internal_Shell_Holographic_ContextIdentifier,
    0x35u,
    0x34u);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Holographic::IContextIdentifierStatics>>(
         v12.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Holographic::IContextIdentifierStatics> >)&contextIdentifier);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 43;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "internal\\onecoreuapshell\\inc\\holographicsession.h", v6);
    goto LABEL_6;
  }
  v6 = contextIdentifier.ptr_->GetWindowDisplayContext(contextIdentifier.ptr_, v5, inspectionOptions, context);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 48;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&contextIdentifier);
  return v7;
}
