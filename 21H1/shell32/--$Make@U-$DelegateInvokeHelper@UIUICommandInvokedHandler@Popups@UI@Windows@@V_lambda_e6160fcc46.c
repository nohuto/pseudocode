/*
 * XREFs of ??$Make@U?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@$0?0PAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@AGJPAUIUICommand@234@@Z@Details@WRL@Microsoft@@V_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@U?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@$0?0PAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@AGJPAUIUICommand@234@@Z@Details@WRL@Microsoft@@@12@$$QAV_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@@Z @ 0x69B5B34B
 * Callers:
 *     ?_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z @ 0x69B5D865 (-_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698A8E50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (__stdcall Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_e6160fcc46720d8ef360271d3aeb77f7_,-1,Windows::UI::Popups::IUICommand *>,_lambda_e6160fcc46720d8ef360271d3aeb77f7_>(
        int *a1,
        _DWORD *a2)
{
  _DWORD *v3; // edi
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  void *v6; // ecx

  v3 = a2;
  *a1 = 0;
  v4 = operator new(0x14u);
  v5 = v4;
  if ( v4 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    v4[2] = 1;
    *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler>::`vftable';
    if ( v6 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
      v3 = a2;
    }
    v5[3] = 0;
    if ( v5 + 3 != v3 )
    {
      v5[3] = *v3;
      *v3 = 0;
    }
    v5[4] = v3[1];
    *v5 = &Microsoft::WRL::Details::DelegateArgTraits<long (__stdcall Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_e6160fcc46720d8ef360271d3aeb77f7_,-1,Windows::UI::Popups::IUICommand *>::`vftable';
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::Release(*a1);
    *a1 = (int)v5;
  }
  return a1;
}
