/*
 * XREFs of sub_140079854 @ 0x140079854
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

HANDLE sub_140079854()
{
  return CreateEventW(0LL, 1, 0, (LPCWSTR)L"Global\\UMSServicesStarted");
}
