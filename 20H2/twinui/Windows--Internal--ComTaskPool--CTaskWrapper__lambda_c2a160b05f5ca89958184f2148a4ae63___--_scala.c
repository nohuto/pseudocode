/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63___::_scalar_deleting_destructor_ @ 0x18018B5C0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::__lambda_c2a160b05f5ca89958184f2148a4ae63_ @ 0x180188558 (_lambda_c2a160b05f5ca89958184f2148a4ae63_--__lambda_c2a160b05f5ca89958184f2148a4ae63_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_c2a160b05f5ca89958184f2148a4ae63_::__lambda_c2a160b05f5ca89958184f2148a4ae63_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
