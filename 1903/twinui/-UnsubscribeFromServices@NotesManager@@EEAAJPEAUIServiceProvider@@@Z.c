/*
 * XREFs of ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x1802F9480
 * Callers:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x18002B9E8 (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x180303AAC (-_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 *     ?_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x180303B68 (-_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::UnsubscribeFromServices(NotesManager *this, IServiceProvider *pServiceProvider)
{
  CSRWLock *p_m_viewInfosLock; // rbx
  wchar_t *pszStringData; // rcx
  HRESULT v5; // eax
  NotesManager::PendingViewInfo *Myend; // rcx
  HRESULT v7; // eax
  __int64 v8; // rcx
  HRESULT v9; // eax
  HRESULT v10; // eax
  HRESULT v11; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_viewInfosLock = &this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  pszStringData = this->m_applicationName._pszStringData;
  if ( pszStringData && LODWORD(this->m_hMainWnd) )
  {
    v5 = (*(__int64 (__fastcall **)(wchar_t *))(*(_QWORD *)pszStringData + 40LL))(pszStringData);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xC5Eu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v5);
    LODWORD(this->m_hMainWnd) = 0;
  }
  Myend = this->m_pendingInfos._Myend;
  if ( Myend && HIDWORD(this->m_hMainWnd) )
  {
    v7 = (*(__int64 (__fastcall **)(NotesManager::PendingViewInfo *))(*(_QWORD *)&Myend->m_pendingSizeAndPosition + 48LL))(Myend);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xC64u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v7);
    HIDWORD(this->m_hMainWnd) = 0;
  }
  v8 = *(_QWORD *)&this->m_movingOutOfPenWorkspace._My_val;
  if ( v8 && *(_QWORD *)&this->m_focusLastActiveWindow._My_val )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 56LL))(
           v8,
           *(_QWORD *)&this->m_focusLastActiveWindow._My_val);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xC6Au, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v9);
    *(_QWORD *)&this->m_focusLastActiveWindow._My_val = 0LL;
  }
  v10 = NotesManager::_UnRegisterForLayoutChanges((NotesManager *)((char *)this - 72));
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xC6Eu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v10);
  if ( LOBYTE(this->m_notesTaskSwitcherThumbnailBuffer.m_bufferSize) )
  {
    v11 = NotesManager::_UnregisterForApplicationStateChanges((NotesManager *)((char *)this - 72));
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xC72u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v11);
  }
  if ( p_m_viewInfosLock )
    ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
  return 0LL;
}
