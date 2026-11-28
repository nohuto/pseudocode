/*
 * XREFs of WluiDestroy @ 0x140089C98
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     <none>
 */

void WluiDestroy()
{
  DeleteCriticalSection(&stru_1400B7B48);
}
