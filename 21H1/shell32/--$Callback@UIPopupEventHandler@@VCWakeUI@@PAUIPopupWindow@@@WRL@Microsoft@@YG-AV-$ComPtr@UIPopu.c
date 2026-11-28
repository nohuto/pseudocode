/*
 * XREFs of ??$Callback@UIPopupEventHandler@@VCWakeUI@@PAUIPopupWindow@@@WRL@Microsoft@@YG?AV?$ComPtr@UIPopupEventHandler@@@01@PAVCWakeUI@@P83@AEJPAUIPopupWindow@@@Z@Z @ 0x69C421C8
 * Callers:
 *     ?_SetPopupCommand@CWakeUI@@AAEJI@Z @ 0x69C42F72 (-_SetPopupCommand@CWakeUI@@AAEJI@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_92eb7c573228b70585d9df3f5e7e0302___1_IPopupWindow___::DelegateInvokeHelper_IPopupEventHandler__lambda_92eb7c573228b70585d9df3f5e7e0302___1_IPopupWindow___ @ 0x69C4229D (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IPopupEventHandler--_)(IPopupWindow__.c)
 */

int *__fastcall Microsoft::WRL::Callback<IPopupEventHandler,CWakeUI,IPopupWindow *>(int *a1, int a2, int a3, int a4)
{
  int v5; // esi
  LPVOID v6; // eax
  _DWORD v8[4]; // [esp+8h] [ebp-10h] BYREF

  v8[2] = a3;
  v5 = 0;
  v8[0] = a2;
  v8[3] = a4;
  v6 = operator new(0x20u);
  if ( v6 )
    v5 = Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_92eb7c573228b70585d9df3f5e7e0302___1_IPopupWindow___::DelegateInvokeHelper_IPopupEventHandler__lambda_92eb7c573228b70585d9df3f5e7e0302___1_IPopupWindow___(
           v6,
           v8);
  *a1 = v5;
  return a1;
}
