/*
 * XREFs of ?v_RunTask@CCheckLocationIndexedTask@@MEAAXXZ @ 0x1804D9880
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ @ 0x1804D9034 (-_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ.c)
 */

void __fastcall CCheckLocationIndexedTask::v_RunTask(CEventResult **this)
{
  int v2; // eax

  v2 = CCheckLocationIndexedTask::_CheckLocation((CCheckLocationIndexedTask *)this);
  CEventResult::SignalDone(this[3], v2);
}
