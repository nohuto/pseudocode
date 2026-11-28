/*
 * XREFs of wistd::__function::__func__lambda_7be14c11eefe653a8be471809619301b__long___cdecl(unsigned_long)_::__move @ 0x1801FCF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wistd::__function::__func__lambda_7be14c11eefe653a8be471809619301b__long___cdecl_unsigned_long__::__move(
        wistd::__function::__base<long __cdecl(unsigned long)> *__p,
        wistd::__function::__base<long __cdecl(unsigned long)> *a2)
{
  wistd::__function::__base<long __cdecl(unsigned long)> *v2; // rcx
  wistd::__function::__base<long __cdecl(unsigned long)> *v3; // rdx

  v2 = __p + 1;
  a2->__vftable = (wistd::__function::__base<long __cdecl(unsigned long)>_vtbl *)wistd::__function::__func__lambda_025dfa03f94d10cf00e6bb9721caca2d__long___cdecl_unsigned_long__::_vftable_;
  v3 = a2 + 1;
  v3->__vftable = 0LL;
  if ( v3 != v2 )
  {
    v3->__vftable = v2->__vftable;
    v2->__vftable = 0LL;
  }
  v3[1].__vftable = v2[1].__vftable;
}
