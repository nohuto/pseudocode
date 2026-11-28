/*
 * XREFs of wistd::__function::__func__lambda_d62cc35aaa451a6cf82b36da0c5690fe__void___cdecl(int_const_&)_::__move @ 0x1800612B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::__function::__func__lambda_d62cc35aaa451a6cf82b36da0c5690fe__void___cdecl_int_const____::__move(
        wistd::__function::__base<void __cdecl(int const &)> *__p,
        wistd::__function::__base<void __cdecl(int const &)> *a2)
{
  wistd::__function::__base<void __cdecl(int const &)> *v2; // rdx
  wistd::__function::__base<void __cdecl(int const &)> *v3; // rcx

  a2->__vftable = (wistd::__function::__base<void __cdecl(int const &)>_vtbl *)wistd::__function::__func__lambda_d62cc35aaa451a6cf82b36da0c5690fe__void___cdecl_int_const____::_vftable_;
  v2 = a2 + 1;
  v3 = __p + 1;
  v2->__vftable = 0LL;
  if ( v2 != v3 )
  {
    v2->__vftable = v3->__vftable;
    v3->__vftable = 0LL;
  }
}
