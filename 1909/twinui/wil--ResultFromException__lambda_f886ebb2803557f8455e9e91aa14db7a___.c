/*
 * XREFs of wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802DB788
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802E1180 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802E1740 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     ?_HandleMainWindowIconic@NotesManager@@AEAAJXZ @ 0x1802FC5C4 (-_HandleMainWindowIconic@NotesManager@@AEAAJXZ.c)
 *     ?_HandleMainWindowRestore@NotesManager@@AEAAJXZ @ 0x1802FC880 (-_HandleMainWindowRestore@NotesManager@@AEAAJXZ.c)
 *     ?_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z @ 0x1802FDC0C (-_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z.c)
 * Callees:
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802DDA28 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rbx
  wil *v3; // rcx
  __int64 result; // rax

  try
  {
    v2 = *a1 + 43;
    AcquireSRWLockShared(v2);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(a1[1], &(*a1)[45]);
    if ( v2 )
      ReleaseSRWLockShared(v2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
