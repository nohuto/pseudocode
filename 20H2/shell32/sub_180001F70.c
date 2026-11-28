/*
 * XREFs of sub_180001F70 @ 0x180001F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int sub_180001F70()
{
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  return atexit(sub_18013ECD0);
}
