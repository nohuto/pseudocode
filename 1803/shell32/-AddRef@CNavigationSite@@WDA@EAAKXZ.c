/*
 * XREFs of ?AddRef@CNavigationSite@@WDA@EAAKXZ @ 0x1800F1B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNavigationSite::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 48));
}
