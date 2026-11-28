/*
 * XREFs of _lambda_87b94cae8472a6af671a98fd44ffe4d1_::operator() @ 0x18023049C
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_2cdf9fedbc08201dc9338be3e1e016a4___lambda_87b94cae8472a6af671a98fd44ffe4d1___ @ 0x18022AC18 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_2cdf9fedbc08201dc9338be3e1e016a4___lambda_87.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_567f9a5c0bc5479c04fc38ffa5446972___lambda_87b94cae8472a6af671a98fd44ffe4d1___ @ 0x18022B5A0 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18022B5A0.c)
 * Callees:
 *     <none>
 */

_DWORD **__fastcall lambda_87b94cae8472a6af671a98fd44ffe4d1_::operator()(_QWORD **a1)
{
  _DWORD **result; // rax
  __int64 v2; // r9
  _DWORD *v3; // rdx

  result = (_DWORD **)*a1;
  v2 = 0LL;
  v3 = (_DWORD *)**a1;
  if ( *v3 )
  {
    do
    {
      *(_QWORD *)(*a1[1] + 8 * v2) = 0LL;
      v2 = (unsigned int)(v2 + 1);
      result = (_DWORD **)*a1;
      v3 = (_DWORD *)**a1;
    }
    while ( (unsigned int)v2 < *v3 );
  }
  *v3 = 0;
  return result;
}
