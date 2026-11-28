/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_2e65af918980dba5b69be6ba8db03fd1_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18023E330
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_2e65af918980dba5b69be6ba8db03fd1_::__lambda_2e65af918980dba5b69be6ba8db03fd1_ @ 0x18023D2C0 (_lambda_2e65af918980dba5b69be6ba8db03fd1_--__lambda_2e65af918980dba5b69be6ba8db03fd1_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2e65af918980dba5b69be6ba8db03fd1_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_2e65af918980dba5b69be6ba8db03fd1_::__lambda_2e65af918980dba5b69be6ba8db03fd1_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
