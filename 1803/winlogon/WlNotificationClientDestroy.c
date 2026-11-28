/*
 * XREFs of WlNotificationClientDestroy @ 0x14005C2A4
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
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
