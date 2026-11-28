/*
 * XREFs of ?AddRef@CCDBurnFolder@@WEI@EAAKXZ @ 0x1801254C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolder::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 72));
}
