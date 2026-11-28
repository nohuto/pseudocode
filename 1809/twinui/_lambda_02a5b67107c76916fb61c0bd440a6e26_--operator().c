/*
 * XREFs of _lambda_02a5b67107c76916fb61c0bd440a6e26_::operator() @ 0x18023035C
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_424226c54baac2f65af161f3436cd48d___lambda_02a5b67107c76916fb61c0bd440a6e26___ @ 0x18022ACB4 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_424226c54baac2f65af161f3436cd48d___lambda_02.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_f460b2c98d380fa3675250ecd8ee57f1___lambda_02a5b67107c76916fb61c0bd440a6e26___ @ 0x18022BC24 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18022BC24.c)
 * Callees:
 *     <none>
 */

_DWORD **__fastcall lambda_02a5b67107c76916fb61c0bd440a6e26_::operator()(_QWORD **a1)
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
      *(_DWORD *)(*a1[1] + 4 * v2) = 0;
      v2 = (unsigned int)(v2 + 1);
      result = (_DWORD **)*a1;
      v3 = (_DWORD *)**a1;
    }
    while ( (unsigned int)v2 < *v3 );
  }
  *v3 = 0;
  return result;
}
