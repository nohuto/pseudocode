/*
 * XREFs of wistd::__function::__func__lambda_b3a4d08071334b0193bb2f60860ca059__void___cdecl(unsigned_long_const_&)_::__clone @ 0x1801F6C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wistd::__function::__func__lambda_b3a4d08071334b0193bb2f60860ca059__void___cdecl_unsigned_long_const____::__clone(
        wistd::__function::__base<void __cdecl(unsigned long const &)> *__p,
        _QWORD *a2)
{
  wistd::__function::__base<void __cdecl(unsigned long const &)>_vtbl *v2; // rax

  *a2 = wistd::__function::__func__lambda_b3a4d08071334b0193bb2f60860ca059__void___cdecl_unsigned_long_const____::_vftable_;
  v2 = __p[1].__vftable;
  a2[1] = v2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)&v2[4].destroy + 1);
}
