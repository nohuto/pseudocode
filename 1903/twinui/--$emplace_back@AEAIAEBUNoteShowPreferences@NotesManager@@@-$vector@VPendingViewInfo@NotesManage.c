/*
 * XREFs of ??$emplace_back@AEAIAEBUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUNoteShowPreferences@NotesManager@@@Z @ 0x1802DD1D8
 * Callers:
 *     ?_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z @ 0x1803034E0 (-_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x18029C000 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

void __fastcall std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,NotesManager::NoteShowPreferences const &>(
        std::vector<NotesManager::PendingViewInfo> *this,
        unsigned int *_V0,
        const NotesManager::NoteShowPreferences *_V1)
{
  NotesManager::PendingViewInfo *Mylast; // r9
  unsigned int v7; // edx

  Mylast = this->_Mylast;
  if ( Mylast == this->_Myend )
  {
    std::vector<NotesManager::PendingViewInfo>::_Reserve(this, (unsigned __int64)_V0);
    Mylast = this->_Mylast;
  }
  v7 = *_V0;
  *(_DWORD *)&Mylast->m_pendingSizeAndPosition = 0;
  Mylast->m_showPreferences = *_V1;
  Mylast->m_anchorViewId = 0;
  Mylast->m_viewId = v7;
  Mylast->m_size = 0LL;
  Mylast->m_trySetSize = 0LL;
  Mylast->m_position = 0LL;
  ++this->_Mylast;
}
