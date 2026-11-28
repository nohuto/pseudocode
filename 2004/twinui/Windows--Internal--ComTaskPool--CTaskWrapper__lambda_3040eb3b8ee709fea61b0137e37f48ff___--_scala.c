/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3040eb3b8ee709fea61b0137e37f48ff___::_scalar_deleting_destructor_ @ 0x180188C80
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_3040eb3b8ee709fea61b0137e37f48ff_::__lambda_3040eb3b8ee709fea61b0137e37f48ff_ @ 0x180185DB0 (_lambda_3040eb3b8ee709fea61b0137e37f48ff_--__lambda_3040eb3b8ee709fea61b0137e37f48ff_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3040eb3b8ee709fea61b0137e37f48ff___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_3040eb3b8ee709fea61b0137e37f48ff_::__lambda_3040eb3b8ee709fea61b0137e37f48ff_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
