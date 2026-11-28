/*
 * XREFs of _lambda_73cd29182fc27c52a5416d9b477cd71f_::_lambda_invoker_cdecl_ @ 0x180112AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_OnTimer@CShellExperienceDispatcher@@CAJXZ @ 0x180115600 (-s_OnTimer@CShellExperienceDispatcher@@CAJXZ.c)
 */

void __fastcall lambda_73cd29182fc27c52a5416d9b477cd71f_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  HRESULT v3; // eax
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CoInitializeEx(0LL, 4u);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3AA,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v3);
  CShellExperienceDispatcher::s_OnTimer();
  if ( v4 >= 0 )
    CoUninitialize();
}
