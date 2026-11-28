/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_6364f1b7bbd6592accf850e91bd78554_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802E42B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6364f1b7bbd6592accf850e91bd78554_::__lambda_6364f1b7bbd6592accf850e91bd78554_ @ 0x1802E3BB4 (_lambda_6364f1b7bbd6592accf850e91bd78554_--__lambda_6364f1b7bbd6592accf850e91bd78554_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6364f1b7bbd6592accf850e91bd78554_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_6364f1b7bbd6592accf850e91bd78554_::__lambda_6364f1b7bbd6592accf850e91bd78554_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
