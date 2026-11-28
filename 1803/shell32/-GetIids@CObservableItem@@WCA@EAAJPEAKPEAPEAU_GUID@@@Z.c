/*
 * XREFs of ?GetIids@CObservableItem@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800F4280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItem::GetIids(__int64 a1, unsigned int *a2, struct _GUID **a3)
{
  return CObservableItem::GetIids((CObservableItem *)(a1 - 32), a2, a3);
}
