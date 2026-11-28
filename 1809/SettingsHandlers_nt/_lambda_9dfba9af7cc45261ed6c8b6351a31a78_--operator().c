/*
 * XREFs of _lambda_9dfba9af7cc45261ed6c8b6351a31a78_::operator() @ 0x180134BDC
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_2804f373a82f003437d4b26c2f957cdf___lambda_9dfba9af7cc45261ed6c8b6351a31a78___ @ 0x180120650 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_2804f373a82f003437d4b26c2f957cdf___lambda_9d.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_______ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_9f55829bffdecf01c571de4791817f40___lambda_1eb79a58148b80c5051d364ed5abbe33___ @ 0x1801209F8 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1801209F8.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_______ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_f754eca3e5105a0dd506e8da710d65ec___lambda_20726a3470de92b81b4956d0291d1863___ @ 0x180120BA4 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180120BA4.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_______ptr64_1_1_0____XWinRT::IntVersionTag_::Do__lambda_68eba29428c76272562f2e9fe64a2afe___lambda_9dfba9af7cc45261ed6c8b6351a31a78___ @ 0x1801E320C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1801E320C.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_______ptr64_1_1_0____XWinRT::IntVersionTag_::Do__lambda_cec99539a5547b01170420e5582de3db___lambda_6537724216fd0b1a99c399d991080805___ @ 0x1801E33C4 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1801E33C4.c)
 * Callees:
 *     <none>
 */

_DWORD **__fastcall lambda_9dfba9af7cc45261ed6c8b6351a31a78_::operator()(__int64 a1)
{
  _DWORD **result; // rax
  __int64 v2; // rbp
  _DWORD *v4; // rdx
  __int64 *v5; // rax
  __int64 v6; // rbx

  result = *(_DWORD ***)a1;
  v2 = 0LL;
  v4 = **(_DWORD ***)a1;
  if ( *v4 )
  {
    do
    {
      v5 = *(__int64 **)(a1 + 8);
      v6 = *v5;
      WindowsDeleteString(*(HSTRING *)(*v5 + 8 * v2));
      *(_QWORD *)(v6 + 8 * v2) = 0LL;
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 8 * v2) = 0LL;
      v2 = (unsigned int)(v2 + 1);
      result = *(_DWORD ***)a1;
      v4 = **(_DWORD ***)a1;
    }
    while ( (unsigned int)v2 < *v4 );
  }
  *v4 = 0;
  return result;
}
