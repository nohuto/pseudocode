/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_4d7fcb0a374e424026ed5e510ece2b3d___1_unsigned_long_::_scalar_deleting_destructor_ @ 0x1803AC8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18037B63C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void *__fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long__::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_4d7fcb0a374e424026ed5e510ece2b3d___1_unsigned_long_::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return (void *)a1;
}
