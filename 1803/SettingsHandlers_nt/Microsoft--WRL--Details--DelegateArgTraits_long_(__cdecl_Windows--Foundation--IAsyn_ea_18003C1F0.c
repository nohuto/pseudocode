/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_____ptr64_Windows::Media::SpeechSynthesis::ISpeechSynthesisStream_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_____ptr64___lambda_2d9d29237055b79a66edc7b47f083860___1_Windows::Foundation::IAsyncOperation_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x18003C1F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_2d9d29237055b79a66edc7b47f083860_::operator() @ 0x18003BF78 (_lambda_2d9d29237055b79a66edc7b47f083860_--operator().c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800F0EA0 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_____ptr64_Windows::Media::SpeechSynthesis::ISpeechSynthesisStream_____ptr64___::___Windows::Foundation::IAsyncOperation_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_____ptr64___lambda_2d9d29237055b79a66edc7b47f083860___1_Windows::Foundation::IAsyncOperation_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_2d9d29237055b79a66edc7b47f083860_::operator()(a1 + 16, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot((unsigned int)v3);
  return v4;
}
