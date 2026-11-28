/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___::_scalar_deleting_destructor_ @ 0x180234DF0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6dcfedd9c7da327a6d5054501c7b4035_::__lambda_6dcfedd9c7da327a6d5054501c7b4035_ @ 0x180234864 (_lambda_6dcfedd9c7da327a6d5054501c7b4035_--__lambda_6dcfedd9c7da327a6d5054501c7b4035_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_6dcfedd9c7da327a6d5054501c7b4035_::__lambda_6dcfedd9c7da327a6d5054501c7b4035_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
