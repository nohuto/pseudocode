/*
 * XREFs of ?v_RunTask@CCheckLocationIndexedTask@@MEAAXXZ @ 0x180500830
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ @ 0x1804FFF88 (-_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ.c)
 */

void __fastcall CCheckLocationIndexedTask::v_RunTask(CCheckLocationIndexedTask *this)
{
  CEventResult *v1; // rbx
  int v2; // eax

  v1 = (CEventResult *)*((_QWORD *)this + 3);
  v2 = CCheckLocationIndexedTask::_CheckLocation(this);
  CEventResult::SignalDone(v1, v2);
}
