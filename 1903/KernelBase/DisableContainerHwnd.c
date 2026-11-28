/*
 * XREFs of DisableContainerHwnd @ 0x180104870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void DisableContainerHwnd()
{
  RtlSetLastWin32Error(0x80004005);
}
