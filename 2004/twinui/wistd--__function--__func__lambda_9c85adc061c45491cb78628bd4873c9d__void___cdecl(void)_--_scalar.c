/*
 * XREFs of wistd::__function::__func__lambda_9c85adc061c45491cb78628bd4873c9d__void___cdecl(void)_::_scalar_deleting_destructor_ @ 0x1801DC460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wistd::__function::__func__lambda_9c85adc061c45491cb78628bd4873c9d__void___cdecl_void__::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::__function::__base<bool (unsigned short const *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
