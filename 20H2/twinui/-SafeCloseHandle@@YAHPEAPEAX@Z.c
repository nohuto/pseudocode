/*
 * XREFs of ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x180279D08
 * Callers:
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x180279AA8 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x18027A90C (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802942B4 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SafeCloseHandle(void **a1)
{
  void *v1; // rdx
  BOOL result; // eax

  v1 = *a1;
  result = 1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CloseHandle(v1);
  }
  return result;
}
