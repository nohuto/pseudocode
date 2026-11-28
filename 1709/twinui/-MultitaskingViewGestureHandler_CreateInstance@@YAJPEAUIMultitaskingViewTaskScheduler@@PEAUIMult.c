/*
 * XREFs of ?MultitaskingViewGestureHandler_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@AEBU_GUID@@PEAPEAX@Z @ 0x18006E4B0
 * Callers:
 *     ?_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18007FEF4 (-_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??$MakeAndInitialize@VMultitaskingViewGestureHandler@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingViewGestureHandler@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Z @ 0x18006DF14 (--$MakeAndInitialize@VMultitaskingViewGestureHandler@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@.c)
 *     ?InternalRelease@?$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E3E8 (-InternalRelease@-$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler_CreateInstance(
        IMultitaskingViewTaskScheduler *mtvTaskScheduler,
        IMultitaskingViewVisibilityService *mtvVisibilityService,
        const _GUID *ppv,
        void **a4)
{
  HRESULT v5; // eax
  HRESULT v6; // ebx
  const _GUID *v7; // rcx
  const _GUID *v8; // rcx
  MultitaskingViewGestureHandler *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IMultitaskingViewTaskScheduler *v12; // [rsp+30h] [rbp+8h] BYREF
  IMultitaskingViewVisibilityService *v13; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler> spThis; // [rsp+40h] [rbp+18h] BYREF

  v13 = mtvVisibilityService;
  v12 = mtvTaskScheduler;
  *a4 = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler>::InternalRelease(&spThis);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<MultitaskingViewGestureHandler,MultitaskingViewGestureHandler,IMultitaskingViewTaskScheduler * &,IMultitaskingViewVisibilityService * &>(
         &spThis.ptr_,
         &v12,
         &v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1C9u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      v5);
    goto LABEL_10;
  }
  *a4 = 0LL;
  if ( InlineIsEqualGUID(&GUID_de8d7855_1edf_411b_99bf_0226775c0b72, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr = spThis.ptr_;
    *a4 = spThis.ptr_;
    ptr->AddRef(ptr);
    v6 = 0;
    goto LABEL_10;
  }
  if ( InlineIsEqualGUID(v7, v7) )
  {
    v6 = 0;
    *a4 = spThis.ptr_;
LABEL_9:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
    goto LABEL_10;
  }
  if ( InlineIsEqualGUID(v8, &GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603) )
  {
    *a4 = &spThis.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>;
    v6 = 0;
  }
  else
  {
    v6 = -2147467262;
  }
  if ( v6 >= 0 )
    goto LABEL_9;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x1CAu,
    "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
    v6);
LABEL_10:
  Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler>::InternalRelease(&spThis);
  return (unsigned int)v6;
}
