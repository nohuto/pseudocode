/*
 * XREFs of _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::ItemOperationBegin @ 0x1802FE340
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::ItemOperationBegin(
        IObservableObjectArray *pSource,
        __int64 operation,
        IObservableItem *pItem)
{
  IObservableObjectArray_vtbl *v3; // rcx

  v3 = pSource[2].__vftable;
  if ( v3 )
    (*((void (__fastcall **)(IObservableObjectArray_vtbl *, __int64, IObservableItem *))v3->QueryInterface + 3))(
      v3,
      operation,
      pItem);
}
