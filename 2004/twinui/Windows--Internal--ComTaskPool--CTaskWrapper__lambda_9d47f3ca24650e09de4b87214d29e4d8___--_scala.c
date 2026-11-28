/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d47f3ca24650e09de4b87214d29e4d8___::_scalar_deleting_destructor_ @ 0x18020F920
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_9d47f3ca24650e09de4b87214d29e4d8_::__lambda_9d47f3ca24650e09de4b87214d29e4d8_ @ 0x18020F554 (_lambda_9d47f3ca24650e09de4b87214d29e4d8_--__lambda_9d47f3ca24650e09de4b87214d29e4d8_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d47f3ca24650e09de4b87214d29e4d8___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  lambda_9d47f3ca24650e09de4b87214d29e4d8_::__lambda_9d47f3ca24650e09de4b87214d29e4d8_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
