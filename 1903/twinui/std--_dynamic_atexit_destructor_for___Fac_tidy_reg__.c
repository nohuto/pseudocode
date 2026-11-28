/*
 * XREFs of std::_dynamic_atexit_destructor_for___Fac_tidy_reg__ @ 0x1800DE730
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x1800AE745 (--3@YAXPEAX@Z_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void std::_dynamic_atexit_destructor_for___Fac_tidy_reg__()
{
  std::_Facet_base *Facptr; // rcx
  std::_Facet_base *v1; // rax
  std::_Fac_node *v2; // rbx

  while ( 1 )
  {
    v2 = std::_Fac_head;
    if ( !std::_Fac_head )
      break;
    Facptr = std::_Fac_head->_Facptr;
    std::_Fac_head = std::_Fac_head->_Next;
    v1 = Facptr->_Decref(Facptr);
    if ( v1 )
      ((void (__fastcall *)(std::_Facet_base *, __int64))v1->~std::_Facet_base)(v1, 1LL);
    operator delete(v2);
  }
}
