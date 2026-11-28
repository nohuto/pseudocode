/*
 * XREFs of ?UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WBI@EAAJK@Z @ 0x1800D76D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ApplicationViewFilteredCollection::UnregisterForApplicationViewChanges(__int64 a1, unsigned int a2)
{
  return ApplicationViewFilteredCollection::UnregisterForApplicationViewChanges(
           (ApplicationViewFilteredCollection *)(a1 - 24),
           a2);
}
