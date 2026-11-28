/*
 * XREFs of Sleep @ 0x18004FB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall Sleep(DWORD dwMilliseconds)
{
  SleepEx(dwMilliseconds, 0);
}
