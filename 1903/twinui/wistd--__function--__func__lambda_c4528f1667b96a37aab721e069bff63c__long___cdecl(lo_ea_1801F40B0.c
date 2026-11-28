/*
 * XREFs of wistd::__function::__func__lambda_c4528f1667b96a37aab721e069bff63c__long___cdecl(long_IInspectable__)_::__clone @ 0x1801F40B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wistd::__function::__func__lambda_c4528f1667b96a37aab721e069bff63c__long___cdecl_long_IInspectable____::__clone(
        wistd::__function::__base<long __cdecl(long,IInspectable *)> *__p,
        __int64 a2)
{
  wistd::__function::__base<long __cdecl(long,IInspectable *)>_vtbl *v2; // rax

  *(_QWORD *)a2 = wistd::__function::__func__lambda_c4528f1667b96a37aab721e069bff63c__long___cdecl_long_IInspectable____::_vftable_;
  v2 = __p[1].__vftable;
  *(_QWORD *)(a2 + 8) = v2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)&v2[1].__clone + 1);
  *(_OWORD *)(a2 + 16) = *(_OWORD *)&__p[2].__vftable;
  *(_DWORD *)(a2 + 32) = __p[4].__vftable;
}
