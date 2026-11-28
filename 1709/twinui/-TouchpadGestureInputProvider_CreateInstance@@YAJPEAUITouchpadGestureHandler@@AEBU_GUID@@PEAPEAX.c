/*
 * XREFs of ?TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x1800952CC
 * Callers:
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x1800930A0 (-PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Z @ 0x180095364 (--$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouc.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180095434 (-InternalRelease@-$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadGestureInputProvider@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800954A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800954A0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureInputProvider_CreateInstance(
        ITouchpadGestureHandler *pOutputHandler,
        const _GUID *ppv,
        void **a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  ITouchpadGestureHandler *v10; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> spGestureProvider; // [rsp+48h] [rbp+10h] BYREF

  v10 = pOutputHandler;
  spGestureProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease(&spGestureProvider);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureInputProvider,ITouchpadGestureInputProvider,ITouchpadGestureHandler * &>(
         &spGestureProvider.ptr_,
         &v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x128u,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      v4);
  }
  else
  {
    QueryInterface = spGestureProvider.ptr_->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureInputProvider>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureInputProvider>::QueryInterface(
                    (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureInputProvider> *)spGestureProvider.ptr_,
                    &GUID_c002ba29_9967_4049_81f6_21894711c1a7,
                    a3);
    else
      Interface = QueryInterface(spGestureProvider.ptr_, &GUID_c002ba29_9967_4049_81f6_21894711c1a7, a3);
    v5 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x129u,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        Interface);
  }
  Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease(&spGestureProvider);
  return v5;
}
