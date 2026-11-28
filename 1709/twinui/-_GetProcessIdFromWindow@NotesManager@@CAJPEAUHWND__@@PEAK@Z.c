/*
 * XREFs of ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x180332298
 * Callers:
 *     ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000EE30 (-OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x180335F38 (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x180335FC4 (-_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::_GetProcessIdFromWindow(HWND hwnd, unsigned int *pProcessId)
{
  unsigned int v2; // ebx

  v2 = 0;
  *pProcessId = 0;
  GetWindowThreadProcessId(hwnd, pProcessId);
  if ( !*pProcessId )
    return (unsigned int)-2147467259;
  return v2;
}
