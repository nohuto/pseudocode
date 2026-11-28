/*
 * XREFs of ?RegisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WBI@EAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x18010CB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ApplicationViewFilteredCollection::RegisterForApplicationViewChanges(
        __int64 a1,
        IApplicationViewChangeListener *a2,
        unsigned int *a3)
{
  return ApplicationViewFilteredCollection::RegisterForApplicationViewChanges(
           (ApplicationViewFilteredCollection *)(a1 - 24),
           a2,
           a3);
}
