/*
 * XREFs of _lambda_303adf926c2cceaba86e86acb242e78b_::operator() @ 0x18002600C
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____1_1_0____XWinRT::IntVersionTag_::Do__lambda_303adf926c2cceaba86e86acb242e78b___lambda_5ae29d90e5bfb9a98da53fa0b9afd858___ @ 0x18002194C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18002194C.c)
 *     Windows::Foundation::Collections::Internal::SimpleVectorIterator_HSTRING_____Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______XWinRT::IntVersionTag_1_::_DoWithInvalidationCheck__lambda_31a79643afb85feb3408ed46da1844ea___lambda_a135006f7d73b04c713d8b182a67ed5f___ @ 0x18006B4CC (Windows--Foundation--Collections--Internal--SimpleVectorIterator_HSTRING_____Windows--Foundation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_303adf926c2cceaba86e86acb242e78b_::operator()(_QWORD *a1)
{
  __int64 v1; // r9
  unsigned int v2; // ebx
  bool **v3; // r11
  _BYTE ***v4; // rdi
  unsigned __int32 v5; // r10d
  bool v6; // zf
  signed __int32 v7; // eax

  v1 = *a1;
  v2 = 0;
  v3 = (bool **)a1[1];
  v4 = (_BYTE ***)a1[2];
  v5 = *(_DWORD *)(*a1 + 72LL);
  while ( 1 )
  {
    **v3 = 0;
    if ( v5 >= *(_DWORD *)(v1 + 76) )
      break;
    **v3 = v5 + 1 < *(_DWORD *)(v1 + 76);
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 72), v5 + 1, v5);
    v6 = v5 == v7;
    v5 = v7;
    if ( v6 )
      return v2;
    ***v4 = 0;
  }
  v2 = -2147483637;
  RoOriginateError(2147483659LL, 0LL);
  return v2;
}
