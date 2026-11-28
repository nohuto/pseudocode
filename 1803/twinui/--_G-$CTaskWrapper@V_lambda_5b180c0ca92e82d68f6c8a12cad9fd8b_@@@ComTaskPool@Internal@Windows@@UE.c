/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_5b180c0ca92e82d68f6c8a12cad9fd8b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801BC170
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_5b180c0ca92e82d68f6c8a12cad9fd8b_::__lambda_5b180c0ca92e82d68f6c8a12cad9fd8b_ @ 0x1801BBE6C (_lambda_5b180c0ca92e82d68f6c8a12cad9fd8b_--__lambda_5b180c0ca92e82d68f6c8a12cad9fd8b_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5b180c0ca92e82d68f6c8a12cad9fd8b_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_5b180c0ca92e82d68f6c8a12cad9fd8b_::__lambda_5b180c0ca92e82d68f6c8a12cad9fd8b_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
