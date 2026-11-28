/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b542264808e111648f3210504a05d1dd___::_scalar_deleting_destructor_ @ 0x180205E30
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b542264808e111648f3210504a05d1dd_::__lambda_b542264808e111648f3210504a05d1dd_ @ 0x180205CB0 (_lambda_b542264808e111648f3210504a05d1dd_--__lambda_b542264808e111648f3210504a05d1dd_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b542264808e111648f3210504a05d1dd___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_b542264808e111648f3210504a05d1dd_::__lambda_b542264808e111648f3210504a05d1dd_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
