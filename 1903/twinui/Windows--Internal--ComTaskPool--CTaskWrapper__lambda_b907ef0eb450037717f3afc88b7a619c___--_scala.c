/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___::_scalar_deleting_destructor_ @ 0x1802C9460
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b907ef0eb450037717f3afc88b7a619c_::__lambda_b907ef0eb450037717f3afc88b7a619c_ @ 0x1802C7FBC (_lambda_b907ef0eb450037717f3afc88b7a619c_--__lambda_b907ef0eb450037717f3afc88b7a619c_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___::_scalar_deleting_destructor_(
        _DWORD *a1,
        _BOOL8 a2)
{
  bool v3; // bl

  v3 = a2;
  lambda_b907ef0eb450037717f3afc88b7a619c_::__lambda_b907ef0eb450037717f3afc88b7a619c_((__int64)(a1 + 4), a2);
  a1[3] = -1073741823;
  if ( v3 )
    operator delete(a1);
  return a1;
}
