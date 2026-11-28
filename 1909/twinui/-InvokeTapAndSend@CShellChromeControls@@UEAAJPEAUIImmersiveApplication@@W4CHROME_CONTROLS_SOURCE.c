/*
 * XREFs of ?InvokeTapAndSend@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180196220
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CShellChromeControls::_RunAsyncTask__lambda_883db74fa505379b99bcf3e878d9b930___ @ 0x180194DC8 (CShellChromeControls--_RunAsyncTask__lambda_883db74fa505379b99bcf3e878d9b930___.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1801964E0 (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CShellChromeControls::InvokeTapAndSend(__int64 a1, struct IImmersiveApplication *a2)
{
  __int64 v2; // rsi
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1 - 136;
  v4 = CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)(a1 - 136), a2);
  if ( v4 < 0 )
  {
    v5 = 159LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = CShellChromeControls::_RunAsyncTask__lambda_883db74fa505379b99bcf3e878d9b930___(v2, (__int64)a2);
  if ( v4 < 0 )
  {
    v5 = 169LL;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
