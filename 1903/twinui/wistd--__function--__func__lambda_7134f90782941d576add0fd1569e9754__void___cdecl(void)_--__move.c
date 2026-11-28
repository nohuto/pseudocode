/*
 * XREFs of wistd::__function::__func__lambda_7134f90782941d576add0fd1569e9754__void___cdecl(void)_::__move @ 0x18008DA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wistd::__function::__func__lambda_7134f90782941d576add0fd1569e9754__void___cdecl_void__::__move(
        wistd::__function::__base<void __cdecl(void)> *__p,
        wistd::__function::__base<void __cdecl(void)> *a2)
{
  wistd::__function::__base<void __cdecl(void)>_vtbl *v2; // rax
  wistd::__function::__base<void __cdecl(void)> *v3; // rcx
  wistd::__function::__base<void __cdecl(void)> *v4; // rdx

  a2->__vftable = (wistd::__function::__base<void __cdecl(void)>_vtbl *)wistd::__function::__func__lambda_7134f90782941d576add0fd1569e9754__void___cdecl_void__::_vftable_;
  v2 = __p[1].__vftable;
  v3 = __p + 2;
  a2[1].__vftable = v2;
  v4 = a2 + 2;
  v4->__vftable = 0LL;
  if ( v4 != v3 )
  {
    v4->__vftable = v3->__vftable;
    v3->__vftable = 0LL;
  }
}
