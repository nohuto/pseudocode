/*
 * XREFs of ?TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180095A38
 * Callers:
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x1800930A0 (-PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Z @ 0x180095AC8 (--$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettings.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180095B78 (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadGestureHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180095BB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180095BB0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadGestureHandler_CreateInstance(
        ITouchpadSettingsManager *pSettingsManager,
        const _GUID *ppv,
        void **a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  ITouchpadSettingsManager *v10; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler> gestureHandler; // [rsp+38h] [rbp+10h] BYREF

  v10 = pSettingsManager;
  gestureHandler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease(&gestureHandler);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureHandler,ITouchpadGestureHandler,ITouchpadSettingsManager * &>(
         &gestureHandler.ptr_,
         &v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x13Du,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      v4);
  }
  else
  {
    QueryInterface = gestureHandler.ptr_->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureHandler>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureHandler>::QueryInterface(
                    (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureHandler> *)gestureHandler.ptr_,
                    &GUID_2fa01aa5_2a26_449a_957a_34bf0b54a852,
                    a3);
    else
      Interface = QueryInterface(gestureHandler.ptr_, &GUID_2fa01aa5_2a26_449a_957a_34bf0b54a852, a3);
    v5 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x13Eu,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        Interface);
  }
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease(&gestureHandler);
  return v5;
}
