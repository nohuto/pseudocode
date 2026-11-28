/*
 * XREFs of ?GetUserDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAW4UserDisplayContext@1234@@Z @ 0x180182494
 * Callers:
 *     ?IsDesktopInputContext@@YA_NXZ @ 0x18009BE38 (-IsDesktopInputContext@@YA_NXZ.c)
 *     ?HandleHolographicHotkey@BroadcastDVRComponent@@AEAA_NW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180182568 (-HandleHolographicHotkey@BroadcastDVRComponent@@AEAA_NW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIContextIdentifierStatics@Holographic@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIContextIdentifierStatics@Holographic@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18009BF80 (--$GetActivationFactory@V-$ComPtr@UIContextIdentifierStatics@Holographic@Shell@Internal@Windows@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::Holographic::GetUserDisplayContext(
        Windows::Internal::Shell::Holographic::UserDisplayContext *context)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Holographic::IContextIdentifierStatics> contextIdentifier; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h]
  Microsoft::WRL::Wrappers::HStringReference v8; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v7 = -2LL;
  contextIdentifier.ptr_ = 0LL;
  v8.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v8,
    RuntimeClass_Windows_Internal_Shell_Holographic_ContextIdentifier,
    0x35u,
    0x34u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Holographic::IContextIdentifierStatics>>(
         v8.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Holographic::IContextIdentifierStatics> >)&contextIdentifier);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 70;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "internal\\onecoreuapshell\\inc\\holographicsession.h", v2);
    goto LABEL_6;
  }
  v2 = contextIdentifier.ptr_->GetUserDisplayContext(contextIdentifier.ptr_, context);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 72;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&contextIdentifier);
  return v3;
}
