/*
 * XREFs of ??_G?$DelegateInvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_6ae99f5ead2246b7b362d6fda1ad9dd9_@@$0?0$$V@?$DelegateArgTraits@P8IDataTransferBrokerFetchHandler@@EAAJXZ@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180328740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802FA40C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (IDataTransferBrokerFetchHandler::*)(void)>::DelegateInvokeHelper<IDataTransferBrokerFetchHandler,_lambda_6ae99f5ead2246b7b362d6fda1ad9dd9_,-1,>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
