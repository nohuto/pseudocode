/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8e077cd3dfc4d609b587e74dc694c4b8___::Run @ 0x18021DFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJAEBUtagPOINT@@@Z @ 0x18021F4C0 (-_ProcessClickEvent@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJAEBUtagPOINT@@@.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8e077cd3dfc4d609b587e74dc694c4b8___::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = Windows::Internal::Feedback::StringFeedbackEngineInternal::_ProcessClickEvent(
         *(Windows::Internal::Feedback::StringFeedbackEngineInternal **)(a1 + 16),
         (const struct tagPOINT *)(a1 + 24));
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x26C,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)(unsigned int)v1);
}
