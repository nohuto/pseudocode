/*
 * XREFs of ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x180274798
 * Callers:
 *     ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18025CA90 (-OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x18027858C (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x180278618 (-_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::_GetProcessIdFromWindow(HWND a1, unsigned int *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  *a2 = 0;
  GetWindowThreadProcessId(a1, a2);
  if ( !*a2 )
    return (unsigned int)-2147467259;
  return v2;
}
