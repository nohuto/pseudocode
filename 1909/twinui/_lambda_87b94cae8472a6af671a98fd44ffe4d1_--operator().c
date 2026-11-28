/*
 * XREFs of _lambda_87b94cae8472a6af671a98fd44ffe4d1_::operator() @ 0x18024C2A4
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_f301a8a5f4722f9e385eb363266600ba___lambda_87b94cae8472a6af671a98fd44ffe4d1___ @ 0x18024740C (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_f301a8a5f4722f9e385eb363266600ba___lambda_87.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_d428f7c8a4b516adeeadefd5633ad28b___lambda_87b94cae8472a6af671a98fd44ffe4d1___ @ 0x180247EA4 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180247EA4.c)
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
