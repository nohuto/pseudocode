/*
 * XREFs of wistd::__function::__func__lambda_b3a4d08071334b0193bb2f60860ca059__void___cdecl(unsigned_long_const_&)_::__move @ 0x18008DE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wistd::__function::__func__lambda_b3a4d08071334b0193bb2f60860ca059__void___cdecl_unsigned_long_const____::__move(
        wistd::__function::__base<void __cdecl(unsigned long const &)> *__p,
        wistd::__function::__base<void __cdecl(unsigned long const &)> *a2)
{
  wistd::__function::__base<void __cdecl(unsigned long const &)> *v2; // rcx
  wistd::__function::__base<void __cdecl(unsigned long const &)> *v3; // rdx

  v2 = __p + 1;
  a2->__vftable = (wistd::__function::__base<void __cdecl(unsigned long const &)>_vtbl *)wistd::__function::__func__lambda_b3a4d08071334b0193bb2f60860ca059__void___cdecl_unsigned_long_const____::_vftable_;
  v3 = a2 + 1;
  v3->__vftable = 0LL;
  if ( v3 != v2 )
  {
    v3->__vftable = v2->__vftable;
    v2->__vftable = 0LL;
  }
}
