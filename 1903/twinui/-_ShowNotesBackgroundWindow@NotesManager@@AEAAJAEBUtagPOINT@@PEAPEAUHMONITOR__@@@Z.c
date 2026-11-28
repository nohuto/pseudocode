/*
 * XREFs of ?_ShowNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1803020C0
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802E2130 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802FE680 (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall NotesManager::_ShowNotesBackgroundWindow(
        NotesManager *this,
        const tagPOINT *ptReference,
        HMONITOR__ **hMonitor)
{
  HRESULT v4; // eax
  unsigned int v5; // edi
  IPrivilegedPresentationOperations *ptr; // rcx
  HRESULT v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->m_notesBackgroundHwnd
    || (v4 = NotesManager::_InitializeNotesBackgroundWindow(this, ptReference, hMonitor), v5 = v4, v4 >= 0) )
  {
    ptr = this->m_privilegedPresentationOperations.ptr_;
    if ( ptr )
    {
      v8 = ptr->SetShellCloak(ptr, this->m_notesBackgroundHwnd, SSC_UNCLOAK);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x11F2u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v8);
    }
    ShowWindow(this->m_notesBackgroundHwnd, 5);
    UpdateWindow(this->m_notesBackgroundHwnd);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x11ECu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v4);
    return v5;
  }
}
