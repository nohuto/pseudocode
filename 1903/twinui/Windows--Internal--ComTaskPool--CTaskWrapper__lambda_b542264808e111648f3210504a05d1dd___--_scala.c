/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b542264808e111648f3210504a05d1dd___::_scalar_deleting_destructor_ @ 0x18020B720
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b542264808e111648f3210504a05d1dd_::__lambda_b542264808e111648f3210504a05d1dd_ @ 0x18020B5A0 (_lambda_b542264808e111648f3210504a05d1dd_--__lambda_b542264808e111648f3210504a05d1dd_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b542264808e111648f3210504a05d1dd___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  lambda_b542264808e111648f3210504a05d1dd_::__lambda_b542264808e111648f3210504a05d1dd_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
