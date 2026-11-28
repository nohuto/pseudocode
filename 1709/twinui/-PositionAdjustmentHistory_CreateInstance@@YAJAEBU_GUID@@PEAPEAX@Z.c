/*
 * XREFs of ?PositionAdjustmentHistory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ABED8
 * Callers:
 *     ?Initialize@TabletModePositioner@@AEAAJXZ @ 0x1800539A8 (-Initialize@TabletModePositioner@@AEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E1D8 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

__int64 __fastcall PositionAdjustmentHistory_CreateInstance(const _GUID *ppv, void **riid)
{
  TouchpadActionsGestureHandler *v3; // rax
  TouchpadActionsGestureHandler *v4; // rbx
  Microsoft::WRL::Details::ModuleBase *v5; // rcx
  const _GUID *v6; // rcx
  const _GUID *v7; // rcx
  HRESULT v8; // ebx
  PositionAdjustmentHistory *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory> history; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v13; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> v14; // [rsp+50h] [rbp+30h] BYREF

  *riid = 0LL;
  history.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> *)&history);
  history.ptr_ = 0LL;
  v3 = (TouchpadActionsGestureHandler *)operator new(0x40uLL, &std::nothrow);
  v13.buffer_ = v3;
  v4 = v3;
  if ( v3 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v3->refcount_ = 1;
    v3->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadActionsGestureHandler,ITouchpadGesture>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsGestureHandler,ITouchpadGesture>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ITouchpadActionsGestureHandler,ITouchpadGesture>::ITouchpadActionsGestureHandler::IUnknown::__vftable = (TouchpadActionsGestureHandler_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPositionAdjustmentHistory,IPositionAdjustmentHistoryTestHook>::`vftable'{for `IPositionAdjustmentHistory'};
    v3->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadActionsGestureHandler,ITouchpadGesture>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsGestureHandler,ITouchpadGesture>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ITouchpadActionsGestureHandler,ITouchpadGesture>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>::ITouchpadGesture::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPositionAdjustmentHistory,IPositionAdjustmentHistoryTestHook>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPositionAdjustmentHistoryTestHook>'};
    if ( v5 )
      v5->IncrementObjectCount(v5);
    v14.ptr_ = v4;
    v4->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadActionsGestureHandler,ITouchpadGesture>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsGestureHandler,ITouchpadGesture>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ITouchpadActionsGestureHandler,ITouchpadGesture>::ITouchpadActionsGestureHandler::IUnknown::__vftable = (TouchpadActionsGestureHandler_vtbl *)PositionAdjustmentHistory::`vftable'{for `IPositionAdjustmentHistory'};
    v4->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadActionsGestureHandler,ITouchpadGesture>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsGestureHandler,ITouchpadGesture>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ITouchpadActionsGestureHandler,ITouchpadGesture>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>::ITouchpadGesture::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>_vtbl *)PositionAdjustmentHistory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPositionAdjustmentHistoryTestHook>'};
    v4->m_actionsManager.ptr_ = 0LL;
    v4->m_currentAction.ptr_ = 0LL;
    *(_QWORD *)&v4->m_cumulativeDeltaX = 0LL;
    *(_QWORD *)&v4->m_actionInvoked = 0LL;
    LODWORD(v4[1].Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadActionsGestureHandler,ITouchpadGesture>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsGestureHandler,ITouchpadGesture>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ITouchpadActionsGestureHandler,ITouchpadGesture>::ITouchpadActionsGestureHandler::IUnknown::__vftable) = 1000;
    _InterlockedIncrement(&v4->refcount_);
    history.ptr_ = (PositionAdjustmentHistory *)v13.buffer_;
    Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&v14);
    *riid = 0LL;
    if ( InlineIsEqualGUID(&GUID_7ae7ff38_b4c2_4847_a3b7_4657c8b5bc82, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = history.ptr_;
      *riid = history.ptr_;
      ptr->AddRef(ptr);
      v8 = 0;
      goto LABEL_8;
    }
    if ( InlineIsEqualGUID(v6, v6) )
    {
      v8 = 0;
      *riid = history.ptr_;
    }
    else
    {
      if ( InlineIsEqualGUID(v7, &GUID_fd10ce77_803f_4316_961f_cc6c4ac32fca) )
      {
        *riid = &history.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPositionAdjustmentHistoryTestHook>;
        v8 = 0;
      }
      else
      {
        v8 = -2147467262;
      }
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x74u,
          "shell\\twinui\\tabletmode\\lib\\positionadjustmenthistory.cpp",
          v8);
        goto LABEL_8;
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*riid + 8LL))(*riid);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v13);
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x73u,
      "shell\\twinui\\tabletmode\\lib\\positionadjustmenthistory.cpp",
      -2147024882);
  }
LABEL_8:
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> *)&history);
  return (unsigned int)v8;
}
