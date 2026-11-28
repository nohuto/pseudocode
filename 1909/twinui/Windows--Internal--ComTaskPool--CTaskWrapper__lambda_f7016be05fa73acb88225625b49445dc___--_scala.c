/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc___::_scalar_deleting_destructor_ @ 0x1800C3610
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f7016be05fa73acb88225625b49445dc_::__lambda_f7016be05fa73acb88225625b49445dc_ @ 0x1800C30B0 (_lambda_f7016be05fa73acb88225625b49445dc_--__lambda_f7016be05fa73acb88225625b49445dc_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f7016be05fa73acb88225625b49445dc___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  lambda_f7016be05fa73acb88225625b49445dc_::__lambda_f7016be05fa73acb88225625b49445dc_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
