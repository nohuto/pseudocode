/*
 * XREFs of _lambda_abed2dbe4048f669ec8c19f3108ebafb_::operator() @ 0x1803716B4
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_88b004e68f9a2a3acd6b05d9eab05655___lambda_9b9de0b91d69c796d27e696c2ae86be7___ @ 0x180370B6C (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_88b004e68f9a2a3acd6b05d9eab05655___lambda_9b.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_6d10fd2c8dac6bce5000fa7e6895ff4a___lambda_abed2dbe4048f669ec8c19f3108ebafb___ @ 0x180370CBC (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180370CBC.c)
 *     ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x1803726B0 (-GetMany@-$SimpleVectorIterator@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredic.c)
 * Callees:
 *     <none>
 */

_DWORD **__fastcall lambda_abed2dbe4048f669ec8c19f3108ebafb_::operator()(__int64 a1)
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
