/*
 * XREFs of ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006E2CC
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x18006EA0C (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E1D8 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGestureHandler@@@Z @ 0x18006E1F8 (-Attach@-$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGesture.c)
 *     ??0TouchpadActionsGestureHandler@@QEAA@XZ @ 0x18006EC90 (--0TouchpadActionsGestureHandler@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler_CreateInstance(const _GUID *ppv, void **riid)
{
  TouchpadActionsGestureHandler *v3; // rax
  TouchpadActionsGestureHandler *v4; // rax
  TouchpadActionsGestureHandler *ptr; // rax
  const _GUID *v6; // rcx
  const _GUID *v7; // rcx
  HRESULT v8; // ebx
  TouchpadActionsGestureHandler *v10; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> spActionsGestureHandler; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> v13; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v14; // [rsp+50h] [rbp+30h] BYREF

  *riid = 0LL;
  spActionsGestureHandler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&spActionsGestureHandler);
  spActionsGestureHandler.ptr_ = 0LL;
  v3 = (TouchpadActionsGestureHandler *)operator new(0x38uLL, &std::nothrow);
  v14.buffer_ = v3;
  if ( !v3 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v14);
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x68u,
      "shell\\twinui\\touchpadactions\\lib\\touchpadactionsgesturehandler.cpp",
      -2147024882);
    goto LABEL_12;
  }
  TouchpadActionsGestureHandler::TouchpadActionsGestureHandler(v3);
  v13.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::Attach(&v13, v4);
  ptr = v13.ptr_;
  if ( v13.ptr_ )
  {
    _InterlockedIncrement(&v13.ptr_->refcount_);
    ptr = v13.ptr_;
  }
  spActionsGestureHandler.ptr_ = ptr;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&v13);
  *riid = 0LL;
  if ( InlineIsEqualGUID(&GUID_1dec8511_207a_4d11_bb6f_14e7efaeb9a6, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v10 = spActionsGestureHandler.ptr_;
    *riid = spActionsGestureHandler.ptr_;
    v10->AddRef(v10);
    v8 = 0;
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(v6, v6) )
  {
    v8 = 0;
    *riid = spActionsGestureHandler.ptr_;
LABEL_11:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*riid + 8LL))(*riid);
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(v7, &GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603) )
  {
    *riid = &spActionsGestureHandler.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>;
    v8 = 0;
  }
  else
  {
    v8 = -2147467262;
  }
  if ( v8 >= 0 )
    goto LABEL_11;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x69u,
    "shell\\twinui\\touchpadactions\\lib\\touchpadactionsgesturehandler.cpp",
    v8);
LABEL_12:
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&spActionsGestureHandler);
  return (unsigned int)v8;
}
