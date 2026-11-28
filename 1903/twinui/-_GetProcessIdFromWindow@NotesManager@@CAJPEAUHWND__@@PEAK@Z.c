/*
 * XREFs of ?_GetProcessIdFromWindow@NotesManager@@CAJPEAUHWND__@@PEAK@Z @ 0x1802FC90C
 * Callers:
 *     ?_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x1803006A0 (-_SendLockStateChanged@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x180300720 (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x1803007B0 (-_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z.c)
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
