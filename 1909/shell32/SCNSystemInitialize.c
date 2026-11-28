/*
 * XREFs of SCNSystemInitialize @ 0x180258F10
 * Callers:
 *     <none>
 * Callees:
 *     _SCNGetWindow @ 0x180095FA4 (_SCNGetWindow.c)
 */

__int64 SCNSystemInitialize()
{
  __int64 v0; // rax

  v0 = SCNGetWindow(1);
  return SetShellChangeNotifyWindow(v0);
}
