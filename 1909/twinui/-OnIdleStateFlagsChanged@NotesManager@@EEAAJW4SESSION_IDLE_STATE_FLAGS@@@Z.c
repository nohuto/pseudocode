/*
 * XREFs of ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000AC80
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000AD64 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C7B58 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$MovedAboveLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z @ 0x1802DAE80 (--$MovedAboveLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z.c)
 *     ??$MovedBelowLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z @ 0x1802DAF34 (--$MovedBelowLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802F8734 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z @ 0x1802FDC0C (-_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z.c)
 *     ?_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x1802FF700 (-_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::OnIdleStateFlagsChanged(__int64 a1, char a2)
{
  int v3; // ebx
  NotesManager *v4; // rsi
  unsigned int ViewCount; // eax
  __int64 v7; // rdx
  HWND v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  std::_Ref_count_base *v14[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 512) )
    return 0LL;
  v3 = a2 & 2;
  if ( (v3 != 0) == *(_BYTE *)(a1 + 100) )
    return 0LL;
  *(_BYTE *)(a1 + 100) = v3 != 0;
  v4 = (NotesManager *)(a1 - 160);
  ViewCount = NotesManager::_GetViewCount((NotesManager *)(a1 - 160));
  if ( ViewCount )
  {
    v7 = a1 + 96;
    LODWORD(v16) = ViewCount - 1;
    if ( v3 )
      NotesManagerTelemetry::MovedAboveLock<int,bool &>(&v16, v7);
    else
      NotesManagerTelemetry::MovedBelowLock<int,bool &>(&v16, v7);
  }
  *(_OWORD *)v14 = 0LL;
  v16 = a1 + 184;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 184));
  if ( (unsigned __int64)((__int64)(*(_QWORD *)(a1 + 208) - *(_QWORD *)(a1 + 200)) >> 4) >= 2 )
    std::shared_ptr<NotesManager::ViewInfo>::operator=(v14);
  if ( a1 != -184 )
    ReleaseSRWLockShared((PSRWLOCK)(a1 + 184));
  if ( !v14[0] )
  {
LABEL_9:
    if ( v14[1] )
      std::_Ref_count_base::_Decref(v14[1]);
    return 0LL;
  }
  v8 = (HWND)anonymous_namespace_::WindowFromViewWrapper(*((_QWORD *)v14[0] + 3));
  if ( v8 )
  {
    v12 = NotesManager::_SendLockStateChanged(v4, v8);
    v9 = v12;
    if ( v12 >= 0 )
    {
      if ( !*(_BYTE *)(a1 + 100) )
      {
        if ( *(_BYTE *)(a1 + 96) )
        {
          v13 = NotesManager::_MoveToBand(v4);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xCA5,
              (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v13,
              -2);
        }
      }
      goto LABEL_9;
    }
    v10 = (unsigned int)v12;
    v11 = 3232LL;
  }
  else
  {
    v9 = -2147023728;
    v10 = 2147943568LL;
    v11 = 3231LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v10,
    -2);
  if ( v14[1] )
    std::_Ref_count_base::_Decref(v14[1]);
  return v9;
}
