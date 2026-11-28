/*
 * XREFs of ?UnregisterListener@SwitchItemFilteredCollection@@UEAAJK@Z @ 0x1800CF7F0
 * Callers:
 *     ?UnregisterListener@SwitchItemFilteredCollection@@WKI@EAAJK@Z @ 0x1801079A0 (-UnregisterListener@SwitchItemFilteredCollection@@WKI@EAAJK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SwitchItemFilteredCollection::UnregisterListener(
        SwitchItemFilteredCollection *this,
        unsigned int dwCookie)
{
  return ObservableObjectArray::UnregisterListener(this, dwCookie);
}
