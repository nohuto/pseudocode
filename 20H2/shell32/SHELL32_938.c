/*
 * XREFs of SHELL32_938 @ 0x180281380
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049B84 @ 0x180049B84 (sub_180049B84.c)
 */

__int64 SHELL32_938()
{
  __int64 v0; // rax

  v0 = sub_180049B84(1);
  return SetShellChangeNotifyWindow(v0);
}
