/*
 * XREFs of DisableContainerHwnd @ 0x18010F160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void DisableContainerHwnd()
{
  RtlSetLastWin32Error(0x80004005);
}
