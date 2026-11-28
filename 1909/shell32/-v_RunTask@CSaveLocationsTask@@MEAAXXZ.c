/*
 * XREFs of ?v_RunTask@CSaveLocationsTask@@MEAAXXZ @ 0x1804D9330
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804D873C (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 */

void __fastcall CSaveLocationsTask::v_RunTask(CSaveLocationsTask *this, __int64 a2, __int64 a3)
{
  CSaveLocationsTask::_ApplyChanges((LPCITEMIDLIST *)this, a2, a3);
  CEventResult::SignalDone(*((CEventResult **)this + 3), 0);
}
