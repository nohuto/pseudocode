/*
 * XREFs of ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x1802B8A18
 * Callers:
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802B87F8 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x1802B9560 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802D1F90 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SafeCloseHandle(void **phHandle)
{
  void *v1; // rdx
  BOOL result; // eax

  v1 = *phHandle;
  result = 1;
  if ( *phHandle )
  {
    *phHandle = 0LL;
    return CloseHandle(v1);
  }
  return result;
}
