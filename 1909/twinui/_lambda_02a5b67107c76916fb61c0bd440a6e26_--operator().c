/*
 * XREFs of _lambda_02a5b67107c76916fb61c0bd440a6e26_::operator() @ 0x18024C0D4
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_17fc2dabd803311acd0a5fc425e8fb04___lambda_02a5b67107c76916fb61c0bd440a6e26___ @ 0x1802472D4 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_17fc2dabd803311acd0a5fc425e8fb04___lambda_02.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_706214702ba8e4e5bf3b0c705a271399___lambda_02a5b67107c76916fb61c0bd440a6e26___ @ 0x1802479B4 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1802479B4.c)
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
