/*
 * XREFs of SCNSystemInitialize @ 0x180251B50
 * Callers:
 *     <none>
 * Callees:
 *     _SCNGetWindow @ 0x1800434E0 (_SCNGetWindow.c)
 */

__int64 SCNSystemInitialize()
{
  __int64 v0; // rax

  v0 = SCNGetWindow(1);
  return SetShellChangeNotifyWindow(v0);
}
