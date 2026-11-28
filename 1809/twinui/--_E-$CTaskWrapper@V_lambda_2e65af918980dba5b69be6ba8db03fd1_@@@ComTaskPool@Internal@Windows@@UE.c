/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_2e65af918980dba5b69be6ba8db03fd1_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802ACC70
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_2e65af918980dba5b69be6ba8db03fd1_::__lambda_2e65af918980dba5b69be6ba8db03fd1_ @ 0x1802AB788 (_lambda_2e65af918980dba5b69be6ba8db03fd1_--__lambda_2e65af918980dba5b69be6ba8db03fd1_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2e65af918980dba5b69be6ba8db03fd1_>::`vector deleting destructor'(
        __int64 a1,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  lambda_2e65af918980dba5b69be6ba8db03fd1_::__lambda_2e65af918980dba5b69be6ba8db03fd1_((__int64 *)(a1 + 16), a2);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
