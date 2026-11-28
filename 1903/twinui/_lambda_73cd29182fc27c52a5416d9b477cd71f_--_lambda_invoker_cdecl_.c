/*
 * XREFs of _lambda_73cd29182fc27c52a5416d9b477cd71f_::_lambda_invoker_cdecl_ @ 0x180111F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_OnTimer@CShellExperienceDispatcher@@CAJXZ @ 0x180114538 (-s_OnTimer@CShellExperienceDispatcher@@CAJXZ.c)
 */

void __fastcall lambda_73cd29182fc27c52a5416d9b477cd71f_::_lambda_invoker_cdecl_(
        _TP_CALLBACK_INSTANCE *__p1,
        void *__p2,
        _TP_TIMER *__p3)
{
  int v3; // eax
  int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CoInitializeEx(0LL, 4u);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x3AAu,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v3);
  CShellExperienceDispatcher::s_OnTimer();
  if ( v4 >= 0 )
    CoUninitialize();
}
