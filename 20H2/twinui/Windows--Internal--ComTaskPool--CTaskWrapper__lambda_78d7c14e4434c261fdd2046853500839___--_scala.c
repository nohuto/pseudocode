/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___::_scalar_deleting_destructor_ @ 0x18018B3C0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_78d7c14e4434c261fdd2046853500839_::__lambda_78d7c14e4434c261fdd2046853500839_ @ 0x180188434 (_lambda_78d7c14e4434c261fdd2046853500839_--__lambda_78d7c14e4434c261fdd2046853500839_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_78d7c14e4434c261fdd2046853500839___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_78d7c14e4434c261fdd2046853500839_::__lambda_78d7c14e4434c261fdd2046853500839_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
