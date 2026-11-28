/*
 * XREFs of ?InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801978F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CShellChromeControls::_RunAsyncTask__lambda_ad5db86cd0dae0a93fbf5561150b6c83___ @ 0x1801963FC (CShellChromeControls--_RunAsyncTask__lambda_ad5db86cd0dae0a93fbf5561150b6c83___.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180197C40 (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CShellChromeControls::InvokeShare(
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
    v6 = 117;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v5);
    return (unsigned int)v5;
  }
  v5 = CShellChromeControls::_RunAsyncTask__lambda_ad5db86cd0dae0a93fbf5561150b6c83___(v3, (__int64)pApp);
  if ( v5 < 0 )
  {
    v6 = 140;
    goto LABEL_5;
  }
  return (unsigned int)v5;
}
