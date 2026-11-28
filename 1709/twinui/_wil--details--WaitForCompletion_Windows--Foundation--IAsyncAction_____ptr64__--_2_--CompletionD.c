/*
 * XREFs of _wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction_____ptr64__::_2_::CompletionDelegate::Invoke @ 0x180067B10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180067D50 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall wil::details::WaitForCompletion_Windows::Foundation::IAsyncAction_____ptr64__::_2_::CompletionDelegate::Invoke(
        Windows::Foundation::IAsyncAction *__formal,
        ABI::Windows::Foundation::AsyncStatus status,
        int a3)
{
  LODWORD(__formal[7].__vftable) = a3;
  wil::details::SetEvent(__formal[8].__vftable);
  return 0LL;
}
