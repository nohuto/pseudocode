/*
 * XREFs of ?v_RunTask@CCheckSaveLocationTask@@MEAAXXZ @ 0x1804D9300
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ @ 0x1804D8BB4 (-_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ.c)
 */

void __fastcall CCheckSaveLocationTask::v_RunTask(CCheckSaveLocationTask *this)
{
  int v2; // eax

  v2 = CCheckSaveLocationTask::_CheckLocation((LPCITEMIDLIST *)this);
  CEventResult::SignalDone(*((CEventResult **)this + 3), v2);
}
