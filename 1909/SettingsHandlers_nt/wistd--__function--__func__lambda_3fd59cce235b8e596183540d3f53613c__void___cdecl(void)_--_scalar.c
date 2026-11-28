/*
 * XREFs of wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_::_scalar_deleting_destructor_ @ 0x180068380
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_3fd59cce235b8e596183540d3f53613c_::__lambda_3fd59cce235b8e596183540d3f53613c_ @ 0x18015FB38 (_lambda_3fd59cce235b8e596183540d3f53613c_--__lambda_3fd59cce235b8e596183540d3f53613c_.c)
 */

_QWORD *__fastcall wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl_void__::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  lambda_3fd59cce235b8e596183540d3f53613c_::__lambda_3fd59cce235b8e596183540d3f53613c_(a1 + 1);
  *a1 = &wistd::__function::__base<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
