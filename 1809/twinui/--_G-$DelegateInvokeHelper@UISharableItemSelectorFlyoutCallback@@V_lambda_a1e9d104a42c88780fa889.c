/*
 * XREFs of ??_G?$DelegateInvokeHelper@UISharableItemSelectorFlyoutCallback@@V_lambda_a1e9d104a42c88780fa889867f532992_@@$0?0K@?$DelegateArgTraits@P8ISharableItemSelectorFlyoutCallback@@EAAJK@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18038BB40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18035AC1C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (ISharableItemSelectorFlyoutCallback::*)(unsigned long)>::DelegateInvokeHelper<ISharableItemSelectorFlyoutCallback,_lambda_a1e9d104a42c88780fa889867f532992_,-1,unsigned long>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
