/*
 * XREFs of ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180271300
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x18027B810 (-_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 */

__int64 __fastcall NotesManager::UnsubscribeFromServices(NotesManager *this, struct IServiceProvider *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_QWORD *)this + 54);
  if ( v3 && *((_DWORD *)this + 52) )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2914LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v4);
    *((_DWORD *)this + 52) = 0;
  }
  v5 = *((_QWORD *)this + 53);
  if ( v5 && *((_DWORD *)this + 53) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2920LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v6);
    *((_DWORD *)this + 53) = 0;
  }
  v7 = *((_QWORD *)this + 28);
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 56LL))(v7, *((_QWORD *)this + 29));
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2926LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v8);
    *((_QWORD *)this + 29) = 0LL;
  }
  v9 = NotesManager::_UnRegisterForLayoutChanges((NotesManager *)((char *)this - 72));
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2930LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v9);
  return 0LL;
}
