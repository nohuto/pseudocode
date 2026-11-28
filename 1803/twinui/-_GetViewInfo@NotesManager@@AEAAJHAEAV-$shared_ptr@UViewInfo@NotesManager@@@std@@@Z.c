/*
 * XREFs of ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x180274828
 * Callers:
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x18025AF90 (-HideNote@NotesManager@@EEAAJI@Z.c)
 *     ?ShowNote@NotesManager@@EEAAJI@Z @ 0x18025E610 (-ShowNote@NotesManager@@EEAAJI@Z.c)
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x1802710A0 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x180274950 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802792B0 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1802796AC (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180279D38 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802580B0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x180271588 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

// Hidden C++ exception states: #wind=2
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
      3919LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
  AcquireSRWLockShared(a1 + 42);
  Ptr = (__int64 *)a1[45].Ptr;
  for ( i = (__int64 *)a1[44].Ptr;
        i != Ptr
     && anonymous_namespace_::WindowFromViewWrapper(*(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*i + 24)) != v7;
        i += 2 )
  {
    ;
  }
  if ( i == a1[45].Ptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3928LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80070490LL);
    if ( a1 != (RTL_SRWLOCK *)-336LL )
      ReleaseSRWLockShared(a1 + 42);
    return 2147943568LL;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=(a3, i);
  if ( a1 != (RTL_SRWLOCK *)-336LL )
    ReleaseSRWLockShared(a1 + 42);
  return 0LL;
}
