/*
 * XREFs of wistd::__function::__func__lambda_de7e0545f4287fbe381138d38a2ff2f3__void___cdecl(unsigned_long_const_&)_::__clone @ 0x1803F6ED0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::__function::__func__lambda_de7e0545f4287fbe381138d38a2ff2f3__void___cdecl_unsigned_long_const____::__clone(
        wistd::__function::__base<void __cdecl(unsigned long const &)> *__p,
        _QWORD *a2)
{
  wistd::__function::__base<void __cdecl(unsigned long const &)>_vtbl *v2; // rcx

  *a2 = wistd::__function::__func__lambda_de7e0545f4287fbe381138d38a2ff2f3__void___cdecl_unsigned_long_const____::_vftable_;
  v2 = __p[1].__vftable;
  a2[1] = v2;
  if ( v2 )
    (*((void (__fastcall **)(wistd::__function::__base<void __cdecl(unsigned long const &)>_vtbl *))v2->~wistd::__function::__base<void __cdecl(unsigned long const &)>
     + 1))(v2);
}
