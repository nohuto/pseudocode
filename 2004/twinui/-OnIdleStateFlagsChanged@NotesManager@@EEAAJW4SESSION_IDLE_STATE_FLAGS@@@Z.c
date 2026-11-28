/*
 * XREFs of ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x1802B59B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180039A3C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180297F54 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$MovedAboveLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z @ 0x1802AB3D4 (--$MovedAboveLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z.c)
 *     ??$MovedBelowLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z @ 0x1802AB450 (--$MovedBelowLock@HAEA_N@NotesManagerTelemetry@@SAX$$QEAHAEA_N@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802C75B4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802CA90C (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z @ 0x1802CCBBC (-_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z.c)
 *     ?_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x1802CE584 (-_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::OnIdleStateFlagsChanged(__int64 a1, char a2)
{
  int v3; // ebx
  NotesManager *v4; // rsi
  unsigned int ViewCount; // eax
  char *v6; // rdx
  __int64 *v7; // rdx
  HWND v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v14; // eax
  std::_Ref_count_base *v15[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 520) )
    return 0LL;
  v3 = a2 & 2;
  if ( (v3 != 0) == *(_BYTE *)(a1 + 100) )
    return 0LL;
  *(_BYTE *)(a1 + 100) = v3 != 0;
  v4 = (NotesManager *)(a1 - 160);
  ViewCount = NotesManager::_GetViewCount((NotesManager *)(a1 - 160));
  if ( ViewCount )
  {
    v6 = (char *)(a1 + 96);
    LODWORD(v17) = ViewCount - 1;
    if ( v3 )
      NotesManagerTelemetry::MovedAboveLock<int,bool &>((int *)&v17, v6);
    else
      NotesManagerTelemetry::MovedBelowLock<int,bool &>((int *)&v17, v6);
  }
  *(_OWORD *)v15 = 0LL;
  v17 = a1 + 192;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 192));
  v7 = *(__int64 **)(a1 + 208);
  if ( (unsigned __int64)((__int64)(*(_QWORD *)(a1 + 216) - (_QWORD)v7) >> 4) >= 2 )
    std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v15, v7);
  if ( a1 != -192 )
    ReleaseSRWLockShared((PSRWLOCK)(a1 + 192));
  if ( !v15[0] )
  {
LABEL_23:
    if ( v15[1] )
      std::_Ref_count_base::_Decref(v15[1]);
    return 0LL;
  }
  v8 = (HWND)anonymous_namespace_::WindowFromViewWrapper(*((_QWORD *)v15[0] + 3));
  if ( v8 )
  {
    v12 = NotesManager::_SendLockStateChanged(v4, v8);
    v9 = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v11 = 3260LL;
      goto LABEL_16;
    }
    if ( !*(_BYTE *)(a1 + 100) )
    {
      if ( *(_BYTE *)(a1 + 96) )
      {
        v14 = NotesManager::_MoveToBand(v4);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xCC1,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v14);
      }
    }
    goto LABEL_23;
  }
  v9 = -2147023728;
  v10 = 2147943568LL;
  v11 = 3259LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v10);
  if ( v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  return v9;
}
