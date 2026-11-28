/*
 * XREFs of ?InvokeSettings@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801771A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CShellChromeControls::_RunAsyncTask__lambda_dccc066b632114f6538e70f309f7c710___ @ 0x18017619C (CShellChromeControls--_RunAsyncTask__lambda_dccc066b632114f6538e70f309f7c710___.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180177570 (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CShellChromeControls::InvokeSettings(__int64 a1, struct IImmersiveApplication *a2)
{
  __int64 v2; // rsi
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1 - 136;
  v4 = CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)(a1 - 136), a2);
  if ( v4 < 0 )
  {
    v5 = 174LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = CShellChromeControls::_RunAsyncTask__lambda_dccc066b632114f6538e70f309f7c710___(v2, (__int64)a2);
  if ( v4 < 0 )
  {
    v5 = 180LL;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
