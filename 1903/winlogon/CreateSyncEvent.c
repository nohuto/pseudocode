/*
 * XREFs of CreateSyncEvent @ 0x140084354
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     <none>
 */

HANDLE CreateSyncEvent()
{
  return CreateEventW(0LL, 1, 0, (LPCWSTR)L"Global\\UMSServicesStarted");
}
