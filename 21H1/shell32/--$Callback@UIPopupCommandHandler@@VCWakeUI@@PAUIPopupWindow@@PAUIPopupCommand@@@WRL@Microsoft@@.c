/*
 * XREFs of ??$Callback@UIPopupCommandHandler@@VCWakeUI@@PAUIPopupWindow@@PAUIPopupCommand@@@WRL@Microsoft@@YG?AV?$ComPtr@UIPopupCommandHandler@@@01@PAVCWakeUI@@P83@AEJPAUIPopupWindow@@PAUIPopupCommand@@@Z@Z @ 0x69C42182
 * Callers:
 *     ?_CreateCommand@CWakeUI@@AAEJIPAPAUIPopupCommand@@@Z @ 0x69C42DA5 (-_CreateCommand@CWakeUI@@AAEJIPAPAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698A8E50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupCommandHandler::_)(IPopupWindow___IPopupCommand__)_::DelegateInvokeHelper_IPopupCommandHandler__lambda_fa90210bec34eddd537a89628cf0969a___1_IPopupWindow___IPopupCommand_____lambda_fa90210bec34eddd537a89628cf0969a___ @ 0x69C4220E (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_69C4220E.c)
 */

_DWORD *__fastcall Microsoft::WRL::Callback<IPopupCommandHandler,CWakeUI,IPopupWindow *,IPopupCommand *>(
        _DWORD *a1,
        int a2,
        int a3,
        int a4)
{
  _DWORD *v5; // eax
  int v6; // eax
  _DWORD v8[4]; // [esp+4h] [ebp-14h] BYREF
  int v9; // [esp+14h] [ebp-4h] BYREF

  v8[0] = a2;
  v8[2] = a3;
  v8[3] = a4;
  v5 = (_DWORD *)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_fa90210bec34eddd537a89628cf0969a___1_IPopupWindow___IPopupCommand_____lambda_fa90210bec34eddd537a89628cf0969a___(
                   &v9,
                   v8);
  *a1 = *v5;
  *v5 = 0;
  v6 = v9;
  if ( v9 )
  {
    v9 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::Release(v6);
  }
  return a1;
}
