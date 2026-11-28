/*
 * XREFs of _anonymous_namespace_::ObservableObjectArrayEventRegistration::ItemAdded @ 0x1802F2AD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall anonymous_namespace_::ObservableObjectArrayEventRegistration::ItemAdded(
        IObservableObjectArray *pSource,
        IObservableItem *pItem)
{
  IObservableObjectArray_vtbl *v2; // rcx

  v2 = pSource[2].__vftable;
  if ( v2 )
    (*((void (__fastcall **)(IObservableObjectArray_vtbl *, IObservableItem *))v2->QueryInterface + 3))(v2, pItem);
}
