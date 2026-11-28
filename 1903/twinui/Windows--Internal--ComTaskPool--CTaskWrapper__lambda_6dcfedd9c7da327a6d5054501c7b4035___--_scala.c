/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___::_scalar_deleting_destructor_ @ 0x180236160
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6dcfedd9c7da327a6d5054501c7b4035_::__lambda_6dcfedd9c7da327a6d5054501c7b4035_ @ 0x180235BD4 (_lambda_6dcfedd9c7da327a6d5054501c7b4035_--__lambda_6dcfedd9c7da327a6d5054501c7b4035_.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_6dcfedd9c7da327a6d5054501c7b4035_::__lambda_6dcfedd9c7da327a6d5054501c7b4035_((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return (void *)a1;
}
