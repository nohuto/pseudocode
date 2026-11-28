/*
 * XREFs of ?_HaveSetViewInitialSizeAndPosition@NotesManager@@AEAA_NPEAUIApplicationFrameWrapper@@@Z @ 0x1802FE4F0
 * Callers:
 *     ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x1800ACE70 (-OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall NotesManager::_HaveSetViewInitialSizeAndPosition(
        NotesManager *this,
        IApplicationFrameWrapper *appFrameWrapper)
{
  CSRWLock *p_m_viewInfosLock; // rbx
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // r8
  std::shared_ptr<NotesManager::ViewInfo> *i; // rcx
  NotesManager::ViewInfo *Ptr; // rax
  bool v8; // di

  p_m_viewInfosLock = &this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  Mylast = this->m_viewInfos._Mylast;
  for ( i = this->m_viewInfos._Myfirst; i != Mylast && appFrameWrapper != i->_Ptr->m_frameWrapper.ptr_; ++i )
    ;
  v8 = 0;
  if ( i != Mylast )
  {
    Ptr = i->_Ptr;
    if ( i->_Ptr->m_lastNotifiedPos.x
      || Ptr->m_lastNotifiedPos.y
      || Ptr->m_lastNotifiedSize.cx
      || Ptr->m_lastNotifiedSize.cy )
    {
      v8 = 1;
    }
  }
  if ( p_m_viewInfosLock )
    ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
  return v8;
}
