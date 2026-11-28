/*
 * XREFs of CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___::_scalar_deleting_destructor_ @ 0x1803A7520
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_ @ 0x1803A6D48 (_lambda_26d12d7c24b193715e7aced9afbeda64_--__lambda_26d12d7c24b193715e7aced9afbeda64_.c)
 */

__int64 *__fastcall CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___::_scalar_deleting_destructor_(
        __int64 *a1,
        char a2)
{
  lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_(a1 + 2);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
