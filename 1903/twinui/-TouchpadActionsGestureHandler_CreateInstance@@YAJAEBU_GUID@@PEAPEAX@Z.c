/*
 * XREFs of ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800306E0
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x180030490 (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180030910 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Det.c)
 *     ?Attach@?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGestureHandler@@@Z @ 0x1800309D0 (-Attach@-$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGesture.c)
 *     ??0TouchpadActionsGestureHandler@@QEAA@XZ @ 0x180030A04 (--0TouchpadActionsGestureHandler@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180039920 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler_CreateInstance(const _GUID *ppv, void **riid)
{
  char *v3; // rax
  TouchpadActionsGestureHandler *v4; // rax
  TouchpadActionsGestureHandler *ptr; // rax
  const _GUID *v6; // rcx
  const _GUID *v7; // r9
  const _GUID *v8; // rdx
  bool *v9; // r9
  HRESULT CanCastTo; // ebx
  unsigned int v12; // edx
  TouchpadActionsGestureHandler *v13; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> spActionsGestureHandler; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> v16; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v17; // [rsp+50h] [rbp+30h] BYREF

  *riid = 0LL;
  spActionsGestureHandler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&spActionsGestureHandler);
  spActionsGestureHandler.ptr_ = 0LL;
  v3 = (char *)operator new(0x38uLL, &std::nothrow);
  v17.buffer_ = v3;
  if ( !v3 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v17);
    v12 = 104;
    CanCastTo = -2147024882;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\touchpadactions\\lib\\touchpadactionsgesturehandler.cpp",
      CanCastTo);
    goto LABEL_9;
  }
  TouchpadActionsGestureHandler::TouchpadActionsGestureHandler((TouchpadActionsGestureHandler *)v3);
  v16.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::Attach(&v16, v4);
  ptr = v16.ptr_;
  if ( v16.ptr_ )
  {
    _InterlockedIncrement(&v16.ptr_->refcount_);
    ptr = v16.ptr_;
  }
  spActionsGestureHandler.ptr_ = ptr;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&v16);
  *riid = 0LL;
  if ( InlineIsEqualGUID(&GUID_1dec8511_207a_4d11_bb6f_14e7efaeb9a6, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v13 = spActionsGestureHandler.ptr_;
    *riid = spActionsGestureHandler.ptr_;
    v13->AddRef(v13);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, v7) )
    {
      CanCastTo = 0;
      *riid = spActionsGestureHandler.ptr_;
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*riid + 8LL))(*riid);
      goto LABEL_8;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>::CanCastTo(
                  &spActionsGestureHandler.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>,
                  v8,
                  riid,
                  v9);
    if ( CanCastTo >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  if ( CanCastTo < 0 )
  {
    v12 = 105;
    goto LABEL_15;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&spActionsGestureHandler);
  return (unsigned int)CanCastTo;
}
