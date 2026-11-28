/*
 * XREFs of ?CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803DE054
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803C5480 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z @ 0x1803DDEA8 (--$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@234.c)
 */

__int64 __fastcall CCourtesyEngineFactory_CreateInstance(const _GUID *ppv, void **riid)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::ICourtesyEngine> spCourtesyEngine; // [rsp+30h] [rbp+8h] BYREF

  spCourtesyEngine.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCourtesyEngine);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic,Windows::Internal::UI::SoftLanding::ICourtesyEngine,>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::UI::SoftLanding::ICourtesyEngine> **)&spCourtesyEngine);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = spCourtesyEngine.ptr_->QueryInterface(spCourtesyEngine.ptr_, &GUID_d1a7e66d_7ca7_4924_a68e_225d9cc8ae9c, riid);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 304;
  }
  else
  {
    v5 = 303;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp", v3);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCourtesyEngine);
  return v4;
}
