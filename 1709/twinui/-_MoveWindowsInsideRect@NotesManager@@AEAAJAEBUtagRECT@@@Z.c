/*
 * XREFs of ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1803345C8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a85382c66f413d75abcf84d1c63c648b___::Run @ 0x18031C200 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a85382c66f413d75abcf84d1c63c648b___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18015F994 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??1MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316CA8 (--1MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803176CC (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x18031A93C (_anonymous_namespace_--MoveIntoRectIfNeeded.c)
 *     ?StartActivity@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXAEBUtagRECT@@@Z @ 0x18031E34C (-StartActivity@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXAEBUtagRECT@@@Z.c)
 *     ?Stop@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXH@Z @ 0x18032247C (-Stop@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXH@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x180332480 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x18033694C (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_MoveWindowsInsideRect(NotesManager *this, const tagRECT *rect)
{
  CSRWLock *p_m_viewInfosLock; // rbx
  __int64 v5; // r8
  std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *v6; // r9
  bool v7; // r8
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rdi
  signed __int64 v9; // rbx
  int v10; // esi
  const std::shared_ptr<NotesManager::ViewInfo> *v11; // rdi
  __int64 v12; // rbx
  HRESULT v13; // eax
  HRESULT v14; // r14d
  tagRECT newRect; // [rsp+28h] [rbp-E0h] BYREF
  tagPOINT position; // [rsp+38h] [rbp-D0h]
  tagSIZE size; // [rsp+40h] [rbp-C8h] BYREF
  tagPOINT newPosition; // [rsp+48h] [rbp-C0h] BYREF
  std::vector<std::shared_ptr<NotesManager::ViewInfo>> viewInfos; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+68h] [rbp-A0h]
  NotesManagerTraceLogging::MoveWindowsInsideRect activity; // [rsp+70h] [rbp-98h] BYREF
  void *retaddr; // [rsp+1F0h] [rbp+E8h]

  activity.__vftable = (NotesManagerTraceLogging::MoveWindowsInsideRect_vtbl *)-2LL;
  *(_OWORD *)&viewInfos._Mylast = 0LL;
  v21 = 0LL;
  p_m_viewInfosLock = &this->m_viewInfosLock;
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(
    (std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&viewInfos._Mylast,
    &this->m_viewInfos,
    v5,
    v6);
  if ( p_m_viewInfosLock )
    ReleaseSRWLockShared(&p_m_viewInfosLock->m_SRWLock);
  Mylast = viewInfos._Mylast;
  v9 = viewInfos._Myend - viewInfos._Mylast;
  if ( (int)v9 > 1 )
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      "MoveWindowsInsideRect",
      v7);
    activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::MoveWindowsInsideRect::`vftable';
    NotesManagerTraceLogging::MoveWindowsInsideRect::StartActivity(
      (NotesManagerTraceLogging::MoveWindowsInsideRect *)&activity.m_callbackHolder,
      rect);
    v10 = 0;
    v11 = Mylast + 1;
    v12 = (unsigned int)(v9 - 1);
    do
    {
      newPosition = 0LL;
      size = 0LL;
      if ( !(unsigned int)NotesManager::_GetViewSizeAndPosition(
                            v11,
                            (IApplicationFrame **)&newPosition,
                            (tagPOINT *)&size) )
      {
        *(_QWORD *)&newRect.right = 0LL;
        position = 0LL;
        if ( anonymous_namespace_::MoveIntoRectIfNeeded(
               rect,
               (const tagSIZE *)&newPosition,
               (const tagPOINT *)&size,
               (tagRECT *)&newRect.right) )
        {
          newRect.left = position.x - newRect.right;
          newRect.top = position.y - newRect.bottom;
          viewInfos._Myfirst = *(std::shared_ptr<NotesManager::ViewInfo> **)&newRect.right;
          v13 = NotesManager::_SetViewSizeAndPosition(
                  (NotesManager *)(unsigned int)newRect.bottom,
                  v11,
                  *(tagSIZE *)&newRect.left,
                  *(tagPOINT *)&newRect.right);
          v14 = v13;
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x14ABu,
              "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v13);
          if ( !v14 )
            ++v10;
        }
      }
      ++v11;
      --v12;
    }
    while ( v12 );
    NotesManagerTraceLogging::MoveWindowsInsideRect::Stop(
      (NotesManagerTraceLogging::MoveWindowsInsideRect *)&activity.m_callbackHolder,
      v10);
    NotesManagerTraceLogging::MoveWindowsInsideRect::~MoveWindowsInsideRect((NotesManagerTraceLogging::MoveWindowsInsideRect *)&activity.m_callbackHolder);
  }
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&viewInfos._Mylast);
  return 0LL;
}
