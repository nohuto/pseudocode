/*
 * XREFs of wistd::__function::__func__lambda_f2f80eed96620f89d2d35c25cf898996__void___cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::_scalar_deleting_destructor_ @ 0x1803FB830
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x18004A170 (--1CLockScreenInterop@@QEAA@XZ.c)
 */

_QWORD *__fastcall wistd::__function::__func__lambda_f2f80eed96620f89d2d35c25cf898996__void___cdecl___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)(a1 + 1));
  *a1 = &wistd::__function::__base<long (long,IInspectable *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
