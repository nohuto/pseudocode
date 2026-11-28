/*
 * XREFs of ?InvokeSearch@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180197810
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CShellChromeControls::_RunAsyncTask__lambda_a1fad404839a9782c8a25c27ff98265b___ @ 0x180196290 (CShellChromeControls--_RunAsyncTask__lambda_a1fad404839a9782c8a25c27ff98265b___.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180197C40 (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CShellChromeControls::InvokeSearch(
        CShellChromeControls *this,
        IImmersiveApplication *pApp,
        CHROME_CONTROLS_SOURCE src)
{
  CWRLObjectWithGITSite *v3; // rsi
  HRESULT v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (CShellChromeControls *)((char *)this - 136);
  v5 = CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)((char *)this - 136), pApp);
  if ( v5 < 0 )
  {
    v6 = 106;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v5);
    return (unsigned int)v5;
  }
  v5 = CShellChromeControls::_RunAsyncTask__lambda_a1fad404839a9782c8a25c27ff98265b___(v3, (__int64)pApp);
  if ( v5 < 0 )
  {
    v6 = 112;
    goto LABEL_5;
  }
  return (unsigned int)v5;
}
