/*
 * XREFs of ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x1802F84E0
 * Callers:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x180046CAC (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x180302B0C (-_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 *     ?_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x180302BC8 (-_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::UnsubscribeFromServices(RTL_SRWLOCK *this, struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v3; // rbx
  PVOID Ptr; // rcx
  int v5; // eax
  PVOID v6; // rcx
  int v7; // eax
  PVOID v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = this + 43;
  AcquireSRWLockShared(this + 43);
  Ptr = this[57].Ptr;
  if ( Ptr && LODWORD(this[26].Ptr) )
  {
    v5 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 40LL))(Ptr);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC5E,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v5);
    LODWORD(this[26].Ptr) = 0;
  }
  v6 = this[56].Ptr;
  if ( v6 && HIDWORD(this[26].Ptr) )
  {
    v7 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v6 + 48LL))(v6);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC64,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v7);
    HIDWORD(this[26].Ptr) = 0;
  }
  v8 = this[29].Ptr;
  if ( v8 && this[30].Ptr )
  {
    v9 = (*(__int64 (__fastcall **)(PVOID, PVOID))(*(_QWORD *)v8 + 56LL))(v8, this[30].Ptr);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC6A,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v9);
    this[30].Ptr = 0LL;
  }
  v10 = NotesManager::_UnRegisterForLayoutChanges((NotesManager *)&this[-9]);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC6E,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v10);
  if ( LOBYTE(this[75].Ptr) )
  {
    v11 = NotesManager::_UnregisterForApplicationStateChanges((NotesManager *)&this[-9]);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC72,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v11);
  }
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return 0LL;
}
