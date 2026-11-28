/*
 * XREFs of ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180023E40
 * Callers:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x180023F40 (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x180023F08 (-_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x1802D1990 (-_UnregisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::UnsubscribeFromServices(RTL_SRWLOCK *this, struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v3; // rbx
  PVOID Ptr; // rcx
  PVOID v5; // rcx
  PVOID v6; // rcx
  int v7; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v13 = -2;
  v3 = this + 44;
  AcquireSRWLockShared(this + 44);
  Ptr = this[58].Ptr;
  if ( Ptr && LODWORD(this[26].Ptr) )
  {
    v9 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 40LL))(Ptr);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC7A,
        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v9,
        -2);
    LODWORD(this[26].Ptr) = 0;
  }
  v5 = this[57].Ptr;
  if ( v5 && HIDWORD(this[26].Ptr) )
  {
    v10 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v5 + 48LL))(v5);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC80,
        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v10,
        v13);
    HIDWORD(this[26].Ptr) = 0;
  }
  v6 = this[29].Ptr;
  if ( v6 && this[30].Ptr )
  {
    v11 = (*(__int64 (__fastcall **)(PVOID, PVOID))(*(_QWORD *)v6 + 56LL))(v6, this[30].Ptr);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC86,
        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v11,
        v13);
    this[30].Ptr = 0LL;
  }
  v7 = NotesManager::_UnRegisterForLayoutChanges((NotesManager *)&this[-9]);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8A,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v7,
      v13);
  if ( LOBYTE(this[76].Ptr) )
  {
    v12 = NotesManager::_UnregisterForApplicationStateChanges((NotesManager *)&this[-9]);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC8E,
        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v12,
        v13);
  }
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return 0LL;
}
