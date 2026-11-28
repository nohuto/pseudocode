/*
 * XREFs of ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802FD268
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18030175C (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001C068 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180048594 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??1HandleViewPendingWork@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DCDBC (--1HandleViewPendingWork@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@HandleViewPendingWork@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x1802E4CB0 (-StartActivity@HandleViewPendingWork@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802F8734 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x18030054C (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x180300950 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180300AB4 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x1803027B0 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_HandleViewPendingWork(RTL_SRWLOCK *this, struct ViewInfo *a2)
{
  void *v4; // rbx
  __int64 v5; // r14
  unsigned int v6; // edi
  struct tagPOINT *Ptr; // rdx
  struct tagPOINT *i; // rcx
  struct tagPOINT *v9; // rcx
  char *v10; // rax
  int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  int v15; // ebx
  __int16 v17; // [rsp+28h] [rbp-E0h] BYREF
  int v18[4]; // [rsp+30h] [rbp-D8h]
  struct tagSIZE v19[2]; // [rsp+40h] [rbp-C8h] BYREF
  struct tagPOINT v20; // [rsp+50h] [rbp-B8h]
  __int64 v21; // [rsp+58h] [rbp-B0h]
  _QWORD v22[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v21 = -2LL;
  v4 = (void *)*((_QWORD *)a2 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"HandleViewPendingWork");
  v22[0] = &NotesManagerTraceLogging::HandleViewPendingWork::`vftable';
  NotesManagerTraceLogging::HandleViewPendingWork::StartActivity(
    (NotesManagerTraceLogging::HandleViewPendingWork *)v22,
    v4);
  v5 = anonymous_namespace_::WindowFromViewWrapper(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 3));
  v6 = 0;
  if ( !v5 )
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15EA,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_30;
  }
  v17 = 1;
  v18[0] = 0;
  LOWORD(v18[1]) = 1;
  *(_QWORD *)&v18[2] = 0LL;
  *(_OWORD *)&v19[0].cx = 0uLL;
  v20 = 0LL;
  AcquireSRWLockExclusive(this + 60);
  Ptr = (struct tagPOINT *)this[55].Ptr;
  for ( i = (struct tagPOINT *)this[54].Ptr; i != Ptr && v5 != ~i[1].y; i += 5 )
    ;
  if ( i != Ptr )
  {
    *(_OWORD *)v18 = *(_OWORD *)&i->x;
    *(_OWORD *)&v19[0].cx = *(_OWORD *)&i[2].x;
    v20 = i[4];
    v9 = i + 5;
    if ( v9 != Ptr )
    {
      v10 = (char *)&v9[-5];
      do
      {
        *(_OWORD *)v10 = *(_OWORD *)&v9->x;
        *((_OWORD *)v10 + 1) = *(_OWORD *)&v9[2].x;
        *((struct tagPOINT *)v10 + 4) = v9[4];
        v9 += 5;
        v10 += 40;
      }
      while ( v9 != Ptr );
      Ptr = (struct tagPOINT *)this[55].Ptr;
    }
    this[55].Ptr = &Ptr[-5];
    if ( this != (RTL_SRWLOCK *)-480LL )
      ReleaseSRWLockExclusive(this + 60);
    if ( LOBYTE(v18[0]) )
    {
      v11 = NotesManager::_SetViewSizeAndPosition((NotesManager *)this, v18[3], v19[0], v20);
      if ( v11 < 0 )
      {
        v12 = 5634LL;
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v11);
        v6 = v11;
        goto LABEL_30;
      }
    }
    else
    {
      if ( HIBYTE(v18[0]) )
      {
        v13 = NotesManager::_TrySetSize((NotesManager *)v9, a2, &v19[1], 0LL);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1608,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v13);
      }
      if ( BYTE2(v18[0]) )
      {
        v17 = v18[1];
        v14 = NotesManager::_ShowAsStandalone(
                (NotesManager *)this,
                a2,
                v18[2],
                (const struct NotesManager::NoteShowPreferences *)&v17);
        v15 = v14;
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x160E,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v14);
        if ( !v15 )
          goto LABEL_29;
      }
    }
    v17 = v18[1];
    v11 = NotesManager::_SetWindowVisibility(
            (NotesManager *)this,
            v18[3],
            1,
            (const struct NotesManager::NoteShowPreferences *)&v17);
    if ( v11 < 0 )
    {
      v12 = 5653LL;
      goto LABEL_28;
    }
LABEL_29:
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v22);
    goto LABEL_30;
  }
  if ( this != (RTL_SRWLOCK *)-480LL )
    ReleaseSRWLockExclusive(this + 60);
LABEL_30:
  NotesManagerTraceLogging::HandleViewPendingWork::~HandleViewPendingWork((NotesManagerTraceLogging::HandleViewPendingWork *)v22);
  return v6;
}
