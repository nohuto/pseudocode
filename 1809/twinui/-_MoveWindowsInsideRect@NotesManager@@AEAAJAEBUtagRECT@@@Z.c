/*
 * XREFs of ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802DE900
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fb3df228d10b01fce02b22eed5f56a___::Run @ 0x1802C5BA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_88fb3df228d10b01fce02b22eed5f56a___--Run.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x180111648 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??1MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802C01D4 (--1MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C0CD0 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x1802C4320 (_anonymous_namespace_--MoveIntoRectIfNeeded.c)
 *     ?StartActivity@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXAEBUtagRECT@@@Z @ 0x1802C7ECC (-StartActivity@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXAEBUtagRECT@@@Z.c)
 *     ?Stop@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXH@Z @ 0x1802CC260 (-Stop@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXH@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802DC630 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1802E0B88 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_MoveWindowsInsideRect(NotesManager *this, const struct tagRECT *a2)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // rsi
  __int64 v9; // r14
  int v10; // eax
  int v11; // ebx
  int v13[2]; // [rsp+28h] [rbp-E0h]
  struct tagSIZE v14; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+38h] [rbp-D0h]
  struct tagPOINT v16; // [rsp+40h] [rbp-C8h] BYREF
  struct tagSIZE v17[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v18; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h]
  __int64 v20; // [rsp+70h] [rbp-98h]
  _QWORD v21[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v20 = -2LL;
  v18 = 0LL;
  v19 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this + 328);
  AcquireSRWLockShared((PSRWLOCK)this + 41);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64 *)&v18, (__int64 **)this + 43);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  v5 = v18;
  v6 = (__int64)(*((_QWORD *)&v18 + 1) - v18) >> 4;
  if ( (int)v6 > 1 )
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v21,
      (__int64)"MoveWindowsInsideRect");
    v21[0] = &NotesManagerTraceLogging::MoveWindowsInsideRect::`vftable';
    NotesManagerTraceLogging::MoveWindowsInsideRect::StartActivity(
      (NotesManagerTraceLogging::MoveWindowsInsideRect *)v21,
      a2);
    v7 = 0;
    v8 = v5 + 16;
    v9 = (unsigned int)(v6 - 1);
    do
    {
      v17[0] = 0LL;
      v16 = 0LL;
      if ( !(unsigned int)NotesManager::_GetViewSizeAndPosition(v8, v17, &v16) )
      {
        v14 = 0LL;
        v15 = 0LL;
        if ( anonymous_namespace_::MoveIntoRectIfNeeded(&a2->left, (int *)v17, (int *)&v16, (__int64)&v14) )
        {
          v13[0] = v15 - v14.cx;
          v13[1] = HIDWORD(v15) - v14.cy;
          v17[1] = v14;
          v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))NotesManager::_SetViewSizeAndPosition)(
                  (unsigned int)v14.cy,
                  v8,
                  *(_QWORD *)v13,
                  v14,
                  *(_QWORD *)v13);
          v11 = v10;
          if ( v10 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x14BE,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v10);
          if ( !v11 )
            ++v7;
        }
      }
      v8 += 16LL;
      --v9;
    }
    while ( v9 );
    NotesManagerTraceLogging::MoveWindowsInsideRect::Stop((NotesManagerTraceLogging::MoveWindowsInsideRect *)v21, v7);
    NotesManagerTraceLogging::MoveWindowsInsideRect::~MoveWindowsInsideRect((NotesManagerTraceLogging::MoveWindowsInsideRect *)v21);
  }
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v18);
  return 0LL;
}
