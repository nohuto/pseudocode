/*
 * XREFs of ?TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E854
 * Callers:
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x18008E5C0 (-PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Z @ 0x18008E8DC (--$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouc.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureInputProvider_CreateInstance(
        ITouchpadGestureHandler *pOutputHandler,
        const _GUID *ppv,
        void **a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  ITouchpadGestureHandler *v9; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> spGestureProvider; // [rsp+48h] [rbp+10h] BYREF

  v9 = pOutputHandler;
  spGestureProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGestureProvider);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureInputProvider,ITouchpadGestureInputProvider,ITouchpadGestureHandler * &>(
         &spGestureProvider.ptr_,
         &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 296;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      v4);
    goto LABEL_3;
  }
  v4 = spGestureProvider.ptr_->QueryInterface(spGestureProvider.ptr_, &GUID_c002ba29_9967_4049_81f6_21894711c1a7, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 297;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGestureProvider);
  return v5;
}
