/*
 * XREFs of std::_dynamic_atexit_destructor_for__classic_locale__ @ 0x1801153C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void std::_dynamic_atexit_destructor_for__classic_locale__()
{
  std::_Facet_base *v0; // rax

  if ( std::classic_locale._Ptr )
  {
    v0 = std::classic_locale._Ptr->_Decref(std::classic_locale._Ptr);
    if ( v0 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v0->~std::_Facet_base)(v0, 1LL);
  }
}
