/*
 * XREFs of WlNotificationClientDestroy @ 0x14002F8C4
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     <none>
 */

NTSTATUS WlNotificationClientDestroy()
{
  NTSTATUS result; // eax

  result = RtlDeleteCriticalSection(&g_HungNotificationListLock);
  if ( lpUNCServerName )
  {
    result = DeregisterEventSource(lpUNCServerName);
    lpUNCServerName = 0LL;
  }
  return result;
}
