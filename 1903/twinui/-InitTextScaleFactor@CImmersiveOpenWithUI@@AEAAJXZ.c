/*
 * XREFs of ?InitTextScaleFactor@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026D468
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802735DC (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUISettings2@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUISettings2@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026A3A0 (--$ActivateInstance@V-$ComPtr@UIUISettings2@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundati.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::InitTextScaleFactor(CImmersiveOpenWithUI *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IUISettings2> uiSettings; // [rsp+20h] [rbp-38h] BYREF
  HSTRING__ *activatableClassId; // [rsp+28h] [rbp-30h] BYREF
  HSTRING_HEADER v8; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  uiSettings.ptr_ = 0LL;
  if ( WindowsCreateStringReference(RuntimeClass_Windows_UI_ViewManagement_UISettings, 0x24u, &v8, &activatableClassId) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IUISettings2>>(
         activatableClassId,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IUISettings2> >)&uiSettings);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = uiSettings.ptr_->get_TextScaleFactor(uiSettings.ptr_, &this->m_scaleFactor);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_9;
    }
    v4 = 1862;
  }
  else
  {
    v4 = 1861;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp", v2);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uiSettings);
  return v3;
}
