/*
 * XREFs of WluiDestroy @ 0x140092478
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     <none>
 */

void WluiDestroy()
{
  DeleteCriticalSection(&stru_1400C1B58);
}
