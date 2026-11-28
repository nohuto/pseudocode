/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_63030fa907f968c45a3b9e72269f6326___::_scalar_deleting_destructor_ @ 0x1800C3570
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_63030fa907f968c45a3b9e72269f6326_::__lambda_63030fa907f968c45a3b9e72269f6326_ @ 0x1800C3050 (_lambda_63030fa907f968c45a3b9e72269f6326_--__lambda_63030fa907f968c45a3b9e72269f6326_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_63030fa907f968c45a3b9e72269f6326___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  lambda_63030fa907f968c45a3b9e72269f6326_::__lambda_63030fa907f968c45a3b9e72269f6326_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
