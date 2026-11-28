/*
 * XREFs of ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802DC478
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x1802C35D0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 *     ?ShowNote@NotesManager@@EEAAJI@Z @ 0x1802C68E0 (-ShowNote@NotesManager@@EEAAJI@Z.c)
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x1802D8D60 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802DC598 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802E0EC4 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1802E12C8 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x1802E1960 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802AC3F0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802D91A4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_GetViewInfo(RTL_SRWLOCK *a1, int a2, __int64 *a3)
{
  std::_Ref_count_base *v6; // rcx
  int v7; // ebx
  __int64 *Ptr; // rdi
  __int64 *i; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = (std::_Ref_count_base *)a3[1];
  a3[1] = 0LL;
  *a3 = 0LL;
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  v7 = ~a2;
  if ( !v7 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF5A,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
  AcquireSRWLockShared(a1 + 41);
  Ptr = (__int64 *)a1[44].Ptr;
  for ( i = (__int64 *)a1[43].Ptr;
        i != Ptr
     && anonymous_namespace_::WindowFromViewWrapper(*(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*i + 24)) != v7;
        i += 2 )
  {
    ;
  }
  if ( i == a1[44].Ptr )
  {
    if ( a1 != (RTL_SRWLOCK *)-328LL )
      ReleaseSRWLockShared(a1 + 41);
    return 2147943568LL;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=(a3, i);
  if ( a1 != (RTL_SRWLOCK *)-328LL )
    ReleaseSRWLockShared(a1 + 41);
  return 0LL;
}
