/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_56d35d4efbd4a0d4b30a0472af7e656c___::_scalar_deleting_destructor_ @ 0x180188A40
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_56d35d4efbd4a0d4b30a0472af7e656c_::__lambda_56d35d4efbd4a0d4b30a0472af7e656c_ @ 0x180185C3C (_lambda_56d35d4efbd4a0d4b30a0472af7e656c_--__lambda_56d35d4efbd4a0d4b30a0472af7e656c_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_56d35d4efbd4a0d4b30a0472af7e656c___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_56d35d4efbd4a0d4b30a0472af7e656c_::__lambda_56d35d4efbd4a0d4b30a0472af7e656c_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
