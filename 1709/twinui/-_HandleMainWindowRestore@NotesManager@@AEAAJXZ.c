/*
 * XREFs of ?_HandleMainWindowRestore@NotesManager@@AEAAJXZ @ 0x180333158
 * Callers:
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x180333010 (-_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6C18 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18015F994 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x18031543C (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ??1HandleMainWindowRestore@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316B10 (--1HandleMainWindowRestore@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@HandleMainWindowRestore@NotesManagerTraceLogging@@QEAAXXZ @ 0x18031DB80 (-StartActivity@HandleMainWindowRestore@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_HandleMainWindowRestore(NotesManager *this, __int64 a2, bool a3)
{
  HRESULT v4; // eax
  HRESULT v5; // edx
  unsigned int v6; // ebx
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rbx
  std::shared_ptr<NotesManager::ViewInfo> *Myend; // rdi
  HRESULT v9; // eax
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> viewInfos; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v12; // [rsp+38h] [rbp-D0h]
  NotesManager::_HandleMainWindowRestore::__l4::<lambda_f886ebb2803557f8455e9e91aa14db7a> functor; // [rsp+40h] [rbp-C8h] BYREF
  NotesManagerTraceLogging::HandleMainWindowRestore activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1B0h] [rbp+A8h]

  activity.__vftable = (NotesManagerTraceLogging::HandleMainWindowRestore_vtbl *)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "HandleMainWindowRestore",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::HandleMainWindowRestore::`vftable';
  NotesManagerTraceLogging::HandleMainWindowRestore::StartActivity((NotesManagerTraceLogging::HandleMainWindowRestore *)&activity.m_callbackHolder);
  *(_OWORD *)&viewInfos._Mylast = 0LL;
  v12 = 0LL;
  functor.__this = this;
  functor.viewInfos = (std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&viewInfos._Mylast;
  v4 = wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(&functor);
  v6 = v4;
  if ( v4 >= 0 )
  {
    _InterlockedExchange((volatile __int32 *)&this->m_focusLastActiveWindow, 1);
    Mylast = viewInfos._Mylast;
    Myend = viewInfos._Myend;
    while ( Mylast != Myend )
    {
      v9 = Mylast->_Ptr->m_frameWrapper.ptr_->SetSystemVisual(Mylast->_Ptr->m_frameWrapper.ptr_, FSV_NONE);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1670u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v9);
      ++Mylast;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v5);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x166Au,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v4);
  }
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&viewInfos._Mylast);
  NotesManagerTraceLogging::HandleMainWindowRestore::~HandleMainWindowRestore((NotesManagerTraceLogging::HandleMainWindowRestore *)&activity.m_callbackHolder);
  return v6;
}
