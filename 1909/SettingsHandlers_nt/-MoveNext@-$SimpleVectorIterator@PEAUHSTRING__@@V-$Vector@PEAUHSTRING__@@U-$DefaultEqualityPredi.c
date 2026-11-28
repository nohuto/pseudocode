/*
 * XREFs of ?MoveNext@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x18017D1D0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Foundation::Collections::Internal::SimpleVectorIterator_HSTRING_____Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______XWinRT::IntVersionTag_1_::_DoWithInvalidationCheck__lambda_31a79643afb85feb3408ed46da1844ea___lambda_a135006f7d73b04c713d8b182a67ed5f___ @ 0x18006B4CC (Windows--Foundation--Collections--Internal--SimpleVectorIterator_HSTRING_____Windows--Foundation.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<HSTRING__ *,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,XWinRT::IntVersionTag,1>::MoveNext(
        __int64 a1,
        _BYTE *a2)
{
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE **v4; // [rsp+50h] [rbp+8h] BYREF
  _BYTE *v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  *a2 = 0;
  v4 = &v5;
  v3[0] = a1;
  v3[1] = &v5;
  v3[2] = &v4;
  return Windows::Foundation::Collections::Internal::SimpleVectorIterator_HSTRING_____Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______XWinRT::IntVersionTag_1_::_DoWithInvalidationCheck__lambda_31a79643afb85feb3408ed46da1844ea___lambda_a135006f7d73b04c713d8b182a67ed5f___(
           a1,
           v3,
           &v4);
}
