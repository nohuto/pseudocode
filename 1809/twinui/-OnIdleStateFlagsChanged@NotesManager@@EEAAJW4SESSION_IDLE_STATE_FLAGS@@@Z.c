/*
 * XREFs of ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000D630
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000D700 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802AC3F0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$MovedAboveLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z @ 0x1802BE0D4 (--$MovedAboveLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z.c)
 *     ??$MovedBelowLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z @ 0x1802BE188 (--$MovedBelowLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6da0c08af94dd2e7c19d5c84fda85283___ @ 0x1802BE3D0 (Windows--Internal--ComTaskPool--QueueTask__lambda_6da0c08af94dd2e7c19d5c84fda85283___.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802D91A4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x1802DC43C (-_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z.c)
 *     ?_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z @ 0x1802DE728 (-_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::OnIdleStateFlagsChanged(__int64 a1, char a2)
{
  int v3; // ebx
  __int64 v4; // r14
  unsigned int ViewCount; // eax
  __int64 v7; // rdx
  HWND v8; // rax
  int v9; // ebx
  __int64 v10; // rdx
  int ProcessIdFromWindow; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  int v16; // [rsp+20h] [rbp-20h]
  std::_Ref_count_base *v17[2]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v19; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v20; // [rsp+68h] [rbp+28h] BYREF

  v16 = -2;
  v3 = a2 & 2;
  if ( (v3 != 0) == *(_BYTE *)(a1 + 92) )
    return 0LL;
  *(_BYTE *)(a1 + 92) = v3 != 0;
  v4 = a1 - 160;
  ViewCount = NotesManager::_GetViewCount((NotesManager *)(a1 - 160));
  if ( ViewCount )
  {
    v7 = a1 + 88;
    v20 = ViewCount - 1;
    if ( v3 )
      NotesManagerTelemetry::MovedAboveLock<int,bool &>(&v20, v7);
    else
      NotesManagerTelemetry::MovedBelowLock<int,bool &>(&v20, v7);
  }
  *(_OWORD *)v17 = 0LL;
  v19 = a1 + 168;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 168));
  if ( (unsigned __int64)((__int64)(*(_QWORD *)(a1 + 192) - *(_QWORD *)(a1 + 184)) >> 4) >= 2 )
    std::shared_ptr<NotesManager::ViewInfo>::operator=(v17);
  if ( a1 != -168 )
    ReleaseSRWLockShared((PSRWLOCK)(a1 + 168));
  if ( !v17[0] )
  {
LABEL_8:
    if ( v17[1] )
      std::_Ref_count_base::_Decref(v17[1]);
    return 0LL;
  }
  v8 = (HWND)anonymous_namespace_::WindowFromViewWrapper(*((_QWORD *)v17[0] + 3));
  if ( !v8 )
  {
    v9 = -2147023728;
    v10 = 2952LL;
    goto LABEL_24;
  }
  v20 = 0;
  ProcessIdFromWindow = NotesManager::_GetProcessIdFromWindow(v8, &v20);
  v9 = ProcessIdFromWindow;
  if ( ProcessIdFromWindow >= 0 )
  {
    LODWORD(v19) = v20;
    ProcessIdFromWindow = Windows::Internal::ComTaskPool::QueueTask__lambda_6da0c08af94dd2e7c19d5c84fda85283___(
                            v13,
                            v12,
                            *(unsigned int *)(a1 + 124),
                            &v19,
                            -2LL);
    v9 = ProcessIdFromWindow;
    if ( ProcessIdFromWindow >= 0 )
    {
      v9 = 0;
      goto LABEL_22;
    }
    v14 = 4353LL;
  }
  else
  {
    v14 = 4337LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)ProcessIdFromWindow,
    v16);
LABEL_22:
  if ( v9 >= 0 )
  {
    if ( !*(_BYTE *)(a1 + 92) )
    {
      if ( *(_BYTE *)(a1 + 88) )
      {
        v15 = NotesManager::_MoveToBand(v4);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB8E,
            (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v15,
            v16);
      }
    }
    goto LABEL_8;
  }
  v10 = 2953LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v9,
    v16);
  if ( v17[1] )
    std::_Ref_count_base::_Decref(v17[1]);
  return (unsigned int)v9;
}
