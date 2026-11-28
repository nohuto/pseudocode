/*
 * XREFs of ?_Destroy@?$_Ref_count@$$CBVIUIElementSnapshot@@@std@@EEAAXXZ @ 0x18023BCD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Ref_count<IUIElementSnapshot const>::_Destroy(std::_Ref_count<IUIElementSnapshot const > *this)
{
  const IUIElementSnapshot *Ptr; // rcx

  Ptr = this->_Ptr;
  if ( Ptr )
    ((void (__fastcall *)(const IUIElementSnapshot *, __int64))Ptr->~IUIElementSnapshot)(Ptr, 1LL);
}
