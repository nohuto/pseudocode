/*
 * XREFs of ?AddRef@CCDBurnFolder@@WLI@EAAKXZ @ 0x1800F1B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolder::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 184));
}
