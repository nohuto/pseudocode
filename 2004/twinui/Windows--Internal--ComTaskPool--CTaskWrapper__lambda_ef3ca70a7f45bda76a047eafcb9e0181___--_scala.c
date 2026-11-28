/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef3ca70a7f45bda76a047eafcb9e0181___::_scalar_deleting_destructor_ @ 0x1801BD0A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::__lambda_ef3ca70a7f45bda76a047eafcb9e0181_ @ 0x1801BCD08 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--__lambda_ef3ca70a7f45bda76a047eafcb9e0181_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef3ca70a7f45bda76a047eafcb9e0181___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_ef3ca70a7f45bda76a047eafcb9e0181_::__lambda_ef3ca70a7f45bda76a047eafcb9e0181_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
