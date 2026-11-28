/*
 * XREFs of Windows::Foundation::Collections::Internal::SimpleVectorIterator_HSTRING_____Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______XWinRT::IntVersionTag_1_::_DoWithInvalidationCheck__lambda_31a79643afb85feb3408ed46da1844ea___lambda_a135006f7d73b04c713d8b182a67ed5f___ @ 0x18006B4CC
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x18017D1D0 (-MoveNext@-$SimpleVectorIterator@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredi.c)
 * Callees:
 *     _lambda_303adf926c2cceaba86e86acb242e78b_::operator() @ 0x18002600C (_lambda_303adf926c2cceaba86e86acb242e78b_--operator().c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator_HSTRING_____Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______XWinRT::IntVersionTag_1_::_DoWithInvalidationCheck__lambda_31a79643afb85feb3408ed46da1844ea___lambda_a135006f7d73b04c713d8b182a67ed5f___(
        __int64 a1,
        _QWORD *a2,
        _BYTE ***a3)
{
  int v3; // ebx
  __int64 v5; // rbp
  int v7; // eax

  v3 = *(_DWORD *)(a1 + 80);
  v5 = *(_QWORD *)(a1 + 64);
  if ( v3 >= 0 )
  {
    v7 = lambda_303adf926c2cceaba86e86acb242e78b_::operator()(a2);
    v3 = v7;
    if ( *(_DWORD *)(a1 + 84) != *(_DWORD *)(v5 + 120) )
    {
      *(_DWORD *)(a1 + 80) = -2147483636;
      if ( v7 < 0 )
      {
        RoTransformError((unsigned int)v7, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        ***a3 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v3, 0LL);
  }
  return (unsigned int)v3;
}
