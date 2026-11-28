/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_c63a2aeba0065542116f69df8c0813b8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801F2580
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c63a2aeba0065542116f69df8c0813b8_::__lambda_c63a2aeba0065542116f69df8c0813b8_ @ 0x1801F240C (_lambda_c63a2aeba0065542116f69df8c0813b8_--__lambda_c63a2aeba0065542116f69df8c0813b8_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c63a2aeba0065542116f69df8c0813b8_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_c63a2aeba0065542116f69df8c0813b8_::__lambda_c63a2aeba0065542116f69df8c0813b8_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
