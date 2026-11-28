/*
 * XREFs of wistd::__function::__func__lambda_f2f80eed96620f89d2d35c25cf898996__void___cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::_scalar_deleting_destructor_ @ 0x1803F6670
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x180061540 (--1CLockScreenInterop@@QEAA@XZ.c)
 */

CLockScreenInterop *__fastcall wistd::__function::__func__lambda_f2f80eed96620f89d2d35c25cf898996__void___cdecl___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::_scalar_deleting_destructor_(
        CLockScreenInterop *a1,
        char a2)
{
  CLockScreenInterop::~CLockScreenInterop(a1 + 1);
  a1->_lockLauncherInterop.ptr_ = (ILockAppHostLauncherInterop *)wistd::__function::__base<long (long,IInspectable *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
