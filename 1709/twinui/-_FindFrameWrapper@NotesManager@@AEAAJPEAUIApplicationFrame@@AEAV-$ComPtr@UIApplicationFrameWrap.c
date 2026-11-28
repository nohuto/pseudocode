/*
 * XREFs of ?_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x180330B58
 * Callers:
 *     ?OnChromeOffsetsChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x18031B580 (-OnChromeOffsetsChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x18031B630 (-OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_FindFrameWrapper(
        NotesManager *this,
        IApplicationFrame *pFrame,
        Microsoft::WRL::ComPtr<IDCompositionVisual> *frameWrapper)
{
  CSRWLock *p_m_viewInfosLock; // rbx
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rdi
  std::shared_ptr<NotesManager::ViewInfo> *i; // rsi
  unsigned int v9; // edi
  void *retaddr; // [rsp+48h] [rbp+0h]

  p_m_viewInfosLock = &this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  Mylast = this->m_viewInfos._Mylast;
  for ( i = this->m_viewInfos._Myfirst;
        i != Mylast && i->_Ptr->m_frameWrapper.ptr_->IsEqualByFrame(i->_Ptr->m_frameWrapper.ptr_, pFrame) != 1;
        ++i )
  {
    ;
  }
  if ( i == this->m_viewInfos._Mylast )
  {
    v9 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xDF6u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147023728);
  }
  else
  {
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
      frameWrapper,
      (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&i->_Ptr->m_frameWrapper);
    v9 = 0;
  }
  if ( p_m_viewInfosLock )
    ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
  return v9;
}
