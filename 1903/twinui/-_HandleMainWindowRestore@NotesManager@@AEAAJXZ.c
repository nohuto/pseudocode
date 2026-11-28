/*
 * XREFs of ?_HandleMainWindowRestore@NotesManager@@AEAAJXZ @ 0x1802FD824
 * Callers:
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x1802FD6D0 (-_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046C88 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x180132B70 (--1-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIElem.c)
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802DC778 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ??1HandleMainWindowRestore@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDD54 (--1HandleMainWindowRestore@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@HandleMainWindowRestore@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E5A88 (-StartActivity@HandleMainWindowRestore@NotesManagerTraceLogging@@QEAAXXZ.c)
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
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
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
          0x1809u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v9);
      ++Mylast;
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v5);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x1803u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v4);
  }
  std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&viewInfos._Mylast);
  NotesManagerTraceLogging::HandleMainWindowRestore::~HandleMainWindowRestore((NotesManagerTraceLogging::HandleMainWindowRestore *)&activity.m_callbackHolder);
  return v6;
}
