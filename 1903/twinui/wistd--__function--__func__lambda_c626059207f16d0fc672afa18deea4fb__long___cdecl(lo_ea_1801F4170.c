/*
 * XREFs of wistd::__function::__func__lambda_c626059207f16d0fc672afa18deea4fb__long___cdecl(long_IInspectable__)_::__move @ 0x1801F4170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wistd::__function::__func__lambda_c626059207f16d0fc672afa18deea4fb__long___cdecl_long_IInspectable____::__move(
        wistd::__function::__base<long __cdecl(long,IInspectable *)> *__p,
        wistd::__function::__base<long __cdecl(long,IInspectable *)> *a2)
{
  wistd::__function::__base<long __cdecl(long,IInspectable *)> *v2; // rcx
  wistd::__function::__base<long __cdecl(long,IInspectable *)> *v3; // rdx

  v2 = __p + 1;
  a2->__vftable = (wistd::__function::__base<long __cdecl(long,IInspectable *)>_vtbl *)wistd::__function::__func__lambda_c626059207f16d0fc672afa18deea4fb__long___cdecl_long_IInspectable____::_vftable_;
  v3 = a2 + 1;
  v3->__vftable = 0LL;
  if ( v3 != v2 )
  {
    v3->__vftable = v2->__vftable;
    v2->__vftable = 0LL;
  }
  *(_OWORD *)&v3[1].__vftable = *(_OWORD *)&v2[1].__vftable;
  LODWORD(v3[3].__vftable) = v2[3].__vftable;
}
