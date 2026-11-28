/*
 * XREFs of ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x1803347C8
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180336D00 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x18033792C (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180337E6C (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall NotesManager::_NeedsFocus(NotesManager *this, const NotesManager::ViewInfo *viewInfo)
{
  CSRWLock *p_m_viewToFocusLock; // rbx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rax
  bool v6; // di

  p_m_viewToFocusLock = &this->m_viewToFocusLock;
  AcquireSRWLockShared(&this->m_viewToFocusLock.m_SRWLock);
  ptr = this->m_viewToFocus.ptr_;
  v6 = ptr && ptr == viewInfo->m_view.ptr_;
  if ( p_m_viewToFocusLock )
    ReleaseSRWLockShared(&p_m_viewToFocusLock->m_SRWLock);
  return v6;
}
