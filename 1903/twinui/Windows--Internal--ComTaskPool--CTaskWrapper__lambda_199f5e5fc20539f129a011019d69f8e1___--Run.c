/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_199f5e5fc20539f129a011019d69f8e1___::Run @ 0x180281620
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802848D8 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_199f5e5fc20539f129a011019d69f8e1___::Run(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = InputDialMenuStateModel::_ProcessFocusChangedEvent(*(InputDialMenuStateModel **)(a1 + 16), *(HWND__ **)(a1 + 24));
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x43Bu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v1);
}
