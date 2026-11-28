/*
 * XREFs of ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000B050
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000B134 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C8BE8 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$MovedAboveLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z @ 0x1802DBE70 (--$MovedAboveLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z.c)
 *     ??$MovedBelowLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z @ 0x1802DBF24 (--$MovedBelowLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802F96D4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z @ 0x1802FEBB0 (-_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z.c)
 *     ?_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x1803006A0 (-_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::OnIdleStateFlagsChanged(NotesManager *this, SESSION_IDLE_STATE_FLAGS flags)
{
  __int32 v3; // ebx
  NotesManager *v4; // rsi
  unsigned int ViewCount; // eax
  HWND__ *m_notesBackgroundHwnd; // rdx
  bool *p_rgPublish; // rdx
  HWND__ *v9; // rax
  unsigned int v10; // ebx
  HRESULT v11; // r9d
  unsigned int v12; // edx
  int v13; // eax
  ZBID v14; // edx
  HRESULT v15; // eax
  std::shared_ptr<NotesManager::ViewInfo> referenceView; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  CAutoSRWSharedLock readLock; // [rsp+50h] [rbp+8h] BYREF

  if ( LOBYTE(this->m_privilegedPresentationOperations.ptr_) )
    return 0LL;
  v3 = flags & 2;
  if ( (v3 != 0) == BYTE4(this->_rgPublish._parray) )
    return 0LL;
  BYTE4(this->_rgPublish._parray) = v3 != 0;
  v4 = (NotesManager *)((char *)this - 160);
  ViewCount = NotesManager::_GetViewCount((NotesManager *)((char *)this - 160));
  if ( ViewCount )
  {
    p_rgPublish = (bool *)&this->_rgPublish;
    LODWORD(readLock._psrwLock) = ViewCount - 1;
    if ( v3 )
      NotesManagerTelemetry::MovedAboveLock<int,bool &>((int *)&readLock, p_rgPublish);
    else
      NotesManagerTelemetry::MovedBelowLock<int,bool &>((int *)&readLock, p_rgPublish);
  }
  referenceView = 0LL;
  readLock._psrwLock = (CSRWLock *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPrivilegedOperationsConsumer>;
  AcquireSRWLockShared((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPrivilegedOperationsConsumer>);
  m_notesBackgroundHwnd = this->m_notesBackgroundHwnd;
  if ( (unsigned __int64)(((char *)this->m_hMainWnd - (char *)m_notesBackgroundHwnd) >> 4) >= 2 )
    std::shared_ptr<NotesManager::ViewInfo>::operator=(
      &referenceView,
      (const std::shared_ptr<NotesManager::ViewInfo> *)m_notesBackgroundHwnd);
  if ( this != (NotesManager *)-184LL )
    ReleaseSRWLockShared((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPrivilegedOperationsConsumer>);
  if ( !referenceView._Ptr )
  {
LABEL_9:
    if ( referenceView._Rep )
      std::_Ref_count_base::_Decref(referenceView._Rep);
    return 0LL;
  }
  v9 = anonymous_namespace_::WindowFromViewWrapper(referenceView._Ptr->m_view.ptr_);
  if ( v9 )
  {
    v13 = NotesManager::_SendLockStateChanged(v4, v9);
    v10 = v13;
    if ( v13 >= 0 )
    {
      if ( !BYTE4(this->_rgPublish._parray) )
      {
        if ( LOBYTE(this->_rgPublish._parray) )
        {
          v15 = NotesManager::_MoveToBand(v4, v14);
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xCA5u,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v15);
        }
      }
      goto LABEL_9;
    }
    v11 = v13;
    v12 = 3232;
  }
  else
  {
    v10 = -2147023728;
    v11 = -2147023728;
    v12 = 3231;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v11);
  if ( referenceView._Rep )
    std::_Ref_count_base::_Decref(referenceView._Rep);
  return v10;
}
