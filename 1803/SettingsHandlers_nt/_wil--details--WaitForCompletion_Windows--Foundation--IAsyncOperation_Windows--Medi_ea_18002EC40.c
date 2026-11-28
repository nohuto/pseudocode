/*
 * XREFs of _wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_____ptr64______ptr64__::_2_::CompletionDelegate::Invoke @ 0x18002EC40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800BF30C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall wil::details::WaitForCompletion_Windows::Foundation::IAsyncOperation_Windows::Media::SpeechSynthesis::SpeechSynthesisStream_____ptr64______ptr64__::_2_::CompletionDelegate::Invoke(
        __int64 a1,
        void *a2,
        int a3)
{
  *(_DWORD *)(a1 + 48) = a3;
  wil::details::SetEvent(*(wil::details **)(a1 + 56), a2);
  return 0LL;
}
