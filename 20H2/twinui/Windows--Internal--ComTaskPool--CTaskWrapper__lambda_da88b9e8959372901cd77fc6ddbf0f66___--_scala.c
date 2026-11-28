/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da88b9e8959372901cd77fc6ddbf0f66___::_scalar_deleting_destructor_ @ 0x180337D70
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_da88b9e8959372901cd77fc6ddbf0f66_::__lambda_da88b9e8959372901cd77fc6ddbf0f66_ @ 0x18033755C (_lambda_da88b9e8959372901cd77fc6ddbf0f66_--__lambda_da88b9e8959372901cd77fc6ddbf0f66_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da88b9e8959372901cd77fc6ddbf0f66___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  lambda_da88b9e8959372901cd77fc6ddbf0f66_::__lambda_da88b9e8959372901cd77fc6ddbf0f66_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
