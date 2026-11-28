/*
 * XREFs of ?RegisterListener@SwitchItemFilteredCollection@@UEAAJPEAUIObservableObjectArrayChanged@@PEAK@Z @ 0x1800CF800
 * Callers:
 *     ?RegisterListener@SwitchItemFilteredCollection@@WKI@EAAJPEAUIObservableObjectArrayChanged@@PEAK@Z @ 0x180107940 (-RegisterListener@SwitchItemFilteredCollection@@WKI@EAAJPEAUIObservableObjectArrayChanged@@PEAK@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SwitchItemFilteredCollection::RegisterListener(
        SwitchItemFilteredCollection *this,
        IObservableObjectArrayChanged *pListener,
        unsigned int *pdwCookie)
{
  return ObservableObjectArray::RegisterListener(this, pListener, pdwCookie);
}
