/*
 * XREFs of ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x18032EFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x180339204 (-_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 */

__int64 __fastcall NotesManager::UnsubscribeFromServices(NotesManager *this, IServiceProvider *pServiceProvider)
{
  NotesManager::PendingViewInfo *Myend; // rcx
  HRESULT v4; // eax
  NotesManager::PendingViewInfo *Mylast; // rcx
  HRESULT v6; // eax
  HWND__ *m_windowAboveInDesktop; // rcx
  HRESULT v8; // eax
  HRESULT v9; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  Myend = this->m_pendingInfos._Myend;
  if ( Myend && LODWORD(this->m_notesBackgroundHwnd) )
  {
    v4 = (*(__int64 (__fastcall **)(NotesManager::PendingViewInfo *))(*(_QWORD *)&Myend->m_pendingSizeAndPosition + 40LL))(Myend);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xB62u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v4);
    LODWORD(this->m_notesBackgroundHwnd) = 0;
  }
  Mylast = this->m_pendingInfos._Mylast;
  if ( Mylast && HIDWORD(this->m_notesBackgroundHwnd) )
  {
    v6 = (*(__int64 (__fastcall **)(NotesManager::PendingViewInfo *))(*(_QWORD *)&Mylast->m_pendingSizeAndPosition + 48LL))(Mylast);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xB68u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v6);
    HIDWORD(this->m_notesBackgroundHwnd) = 0;
  }
  m_windowAboveInDesktop = this->m_windowAboveInDesktop;
  if ( m_windowAboveInDesktop )
  {
    v8 = (*(__int64 (__fastcall **)(HWND__ *, _QWORD))(*(_QWORD *)m_windowAboveInDesktop + 56LL))(
           m_windowAboveInDesktop,
           *(_QWORD *)&this->m_closeApplicationStarted._My_val);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xB6Eu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v8);
    *(_QWORD *)&this->m_closeApplicationStarted._My_val = 0LL;
  }
  v9 = NotesManager::_UnRegisterForLayoutChanges((NotesManager *)((char *)this - 80));
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xB72u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v9);
  return 0LL;
}
