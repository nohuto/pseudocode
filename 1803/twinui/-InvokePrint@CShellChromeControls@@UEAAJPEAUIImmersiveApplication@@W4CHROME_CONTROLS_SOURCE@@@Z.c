/*
 * XREFs of ?InvokePrint@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180123EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CShellChromeControls::_RunAsyncTask__lambda_b601f1bc77cbba9502198bc4c58f3ad0___ @ 0x180122A9C (CShellChromeControls--_RunAsyncTask__lambda_b601f1bc77cbba9502198bc4c58f3ad0___.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18012449C (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CShellChromeControls::InvokePrint(__int64 a1, struct IImmersiveApplication *a2)
{
  RTL_SRWLOCK *v2; // rsi
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)(a1 - 136);
  v4 = CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)(a1 - 136), a2);
  if ( v4 < 0 )
  {
    v5 = 145LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = CShellChromeControls::_RunAsyncTask__lambda_b601f1bc77cbba9502198bc4c58f3ad0___(v2, (__int64)a2);
  if ( v4 < 0 )
  {
    v5 = 154LL;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
