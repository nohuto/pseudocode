/*
 * XREFs of wistd::__function::__func__lambda_d62cc35aaa451a6cf82b36da0c5690fe__void___cdecl(int_const_&)_::__clone @ 0x1801995E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::__function::__func__lambda_d62cc35aaa451a6cf82b36da0c5690fe__void___cdecl_int_const____::__clone(
        wistd::__function::__base<void __cdecl(int const &)> *__p,
        _QWORD *a2)
{
  wistd::__function::__base<void __cdecl(int const &)>_vtbl *v2; // rcx

  *a2 = wistd::__function::__func__lambda_d62cc35aaa451a6cf82b36da0c5690fe__void___cdecl_int_const____::_vftable_;
  v2 = __p[1].__vftable;
  a2[1] = v2;
  if ( v2 )
    (*((void (__fastcall **)(wistd::__function::__base<void __cdecl(int const &)>_vtbl *))v2->~wistd::__function::__base<void __cdecl(int const &)>
     + 1))(v2);
}
