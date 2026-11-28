/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_66221be345f9115521c6ed2c9c0d4522___::_scalar_deleting_destructor_ @ 0x1800BEEC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_66221be345f9115521c6ed2c9c0d4522_::__lambda_66221be345f9115521c6ed2c9c0d4522_ @ 0x1800BE984 (_lambda_66221be345f9115521c6ed2c9c0d4522_--__lambda_66221be345f9115521c6ed2c9c0d4522_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_66221be345f9115521c6ed2c9c0d4522___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  lambda_66221be345f9115521c6ed2c9c0d4522_::__lambda_66221be345f9115521c6ed2c9c0d4522_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
