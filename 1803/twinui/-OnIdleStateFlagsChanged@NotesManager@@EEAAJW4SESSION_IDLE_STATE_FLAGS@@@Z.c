/*
 * XREFs of ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18025CA90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MovedAboveLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z @ 0x1802552E0 (--$MovedAboveLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z.c)
 *     ??$MovedBelowLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z @ 0x1802553A0 (--$MovedBelowLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7607754f40e44d99d4bdeb8e296908d1___ @ 0x18025585C (Windows--Internal--ComTaskPool--QueueTask__lambda_7607754f40e44d99d4bdeb8e296908d1___.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802580B0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x180271588 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x180274798 (-_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802747C8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z @ 0x18027691C (-_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::OnIdleStateFlagsChanged(__int64 a1, char a2)
{
  int v3; // ebx
  __int64 v4; // r14
  unsigned int ViewCount; // eax
  __int64 v6; // rdx
  __int64 *v7; // rdx
  HWND v8; // rax
  int v9; // ebx
  __int64 v10; // rdx
  int ProcessIdFromWindow; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v16; // eax
  std::_Ref_count_base *v17[2]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v19; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v20; // [rsp+68h] [rbp+28h] BYREF

  v3 = a2 & 2;
  if ( (v3 != 0) == *(_BYTE *)(a1 + 92) )
    return 0LL;
  *(_BYTE *)(a1 + 92) = v3 != 0;
  v4 = a1 - 168;
  ViewCount = NotesManager::_GetViewCount((NotesManager *)(a1 - 168));
  if ( ViewCount )
  {
    v6 = a1 + 88;
    v20 = ViewCount - 1;
    if ( v3 )
      NotesManagerTelemetry::MovedAboveLock<int,bool &>((__int64)&v20, v6);
    else
      NotesManagerTelemetry::MovedBelowLock<int,bool &>((__int64)&v20, v6);
  }
  *(_OWORD *)v17 = 0LL;
  v19 = a1 + 168;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 168));
  v7 = *(__int64 **)(a1 + 184);
  if ( (unsigned __int64)((__int64)(*(_QWORD *)(a1 + 192) - (_QWORD)v7) >> 4) >= 2 )
    std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v17, v7);
  if ( a1 != -168 )
    ReleaseSRWLockShared((PSRWLOCK)(a1 + 168));
  if ( !v17[0] )
  {
LABEL_28:
    if ( v17[1] )
      std::_Ref_count_base::_Decref(v17[1]);
    return 0LL;
  }
  v8 = (HWND)anonymous_namespace_::WindowFromViewWrapper(*((_QWORD *)v17[0] + 3));
  if ( v8 )
  {
    v20 = 0;
    ProcessIdFromWindow = NotesManager::_GetProcessIdFromWindow(v8, &v20);
    v9 = ProcessIdFromWindow;
    if ( ProcessIdFromWindow >= 0 )
    {
      LODWORD(v19) = v20;
      ProcessIdFromWindow = Windows::Internal::ComTaskPool::QueueTask__lambda_7607754f40e44d99d4bdeb8e296908d1___(
                              v13,
                              v12,
                              *(_DWORD *)(a1 + 124),
                              &v19);
      v9 = ProcessIdFromWindow;
      if ( ProcessIdFromWindow >= 0 )
      {
        v9 = 0;
        goto LABEL_19;
      }
      v14 = 4339LL;
    }
    else
    {
      v14 = 4323LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ProcessIdFromWindow);
LABEL_19:
    if ( v9 < 0 )
    {
      v10 = 2969LL;
      goto LABEL_21;
    }
    if ( !*(_BYTE *)(a1 + 92) )
    {
      if ( *(_BYTE *)(a1 + 88) )
      {
        v16 = NotesManager::_MoveToBand(v4);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2974LL,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v16);
      }
    }
    goto LABEL_28;
  }
  v9 = -2147023728;
  v10 = 2968LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v9);
  if ( v17[1] )
    std::_Ref_count_base::_Decref(v17[1]);
  return (unsigned int)v9;
}
