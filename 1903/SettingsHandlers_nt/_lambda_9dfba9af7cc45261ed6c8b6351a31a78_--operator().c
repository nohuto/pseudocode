/*
 * XREFs of _lambda_9dfba9af7cc45261ed6c8b6351a31a78_::operator() @ 0x1801B8618
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_ffda54a3db958b4bf4848f917282cbe1___lambda_9dfba9af7cc45261ed6c8b6351a31a78___ @ 0x180072CC8 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_ffda54a3db958b4bf4848f917282cbe1___lambda_9d.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____1_1_0____XWinRT::IntVersionTag_::Do__lambda_37f8e55cac169f35c05f4038b38dd8dc___lambda_9dfba9af7cc45261ed6c8b6351a31a78___ @ 0x180072E70 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180072E70.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____1_1_0____XWinRT::IntVersionTag_::Do__lambda_e39d59aed14a7eb0ab70fa30205ee8ca___lambda_6537724216fd0b1a99c399d991080805___ @ 0x1800730D4 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1800730D4.c)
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
