/*
 * XREFs of CreateSyncEvent @ 0x14008CB34
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     <none>
 */

HANDLE CreateSyncEvent()
{
  return CreateEventW(0LL, 1, 0, (LPCWSTR)L"Global\\UMSServicesStarted");
}
