/*
 * XREFs of WlNotificationClientDestroy @ 0x140032D44
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     <none>
 */

NTSTATUS WlNotificationClientDestroy()
{
  NTSTATUS result; // eax

  result = RtlDeleteCriticalSection(&g_HungNotificationListLock);
  if ( hEventLog )
  {
    result = DeregisterEventSource((HANDLE)hEventLog);
    hEventLog = 0LL;
  }
  return result;
}
