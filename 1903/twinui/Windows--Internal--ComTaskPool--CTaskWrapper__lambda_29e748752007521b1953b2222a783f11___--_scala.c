/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29e748752007521b1953b2222a783f11___::_scalar_deleting_destructor_ @ 0x180134840
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_29e748752007521b1953b2222a783f11_::__lambda_29e748752007521b1953b2222a783f11_ @ 0x1801327A0 (_lambda_29e748752007521b1953b2222a783f11_--__lambda_29e748752007521b1953b2222a783f11_.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29e748752007521b1953b2222a783f11___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_29e748752007521b1953b2222a783f11_::__lambda_29e748752007521b1953b2222a783f11_((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return (void *)a1;
}
