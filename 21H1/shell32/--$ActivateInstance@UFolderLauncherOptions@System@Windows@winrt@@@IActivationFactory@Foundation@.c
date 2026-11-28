/*
 * XREFs of ??$ActivateInstance@UFolderLauncherOptions@System@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QBE?AUFolderLauncherOptions@System@23@XZ @ 0x69989B0A
 * Callers:
 *     ??$?RABUIActivationFactory@Foundation@Windows@winrt@@@_lambda_871387d0704360b61104ce85614e6d5a_@@QBE?AUFolderLauncherOptions@System@Windows@winrt@@ABUIActivationFactory@Foundation@34@@Z @ 0x69989AB8 (--$-RABUIActivationFactory@Foundation@Windows@winrt@@@_lambda_871387d0704360b61104ce85614e6d5a_@.c)
 *     ??$call@AAV_lambda_871387d0704360b61104ce85614e6d5a_@@@?$factory_cache_entry@UFolderLauncherOptions@System@Windows@winrt@@UIActivationFactory@Foundation@34@@impl@winrt@@QAE?AUFolderLauncherOptions@System@Windows@2@AAV_lambda_871387d0704360b61104ce85614e6d5a_@@@Z @ 0x69989DE0 (--$call@AAV_lambda_871387d0704360b61104ce85614e6d5a_@@@-$factory_cache_entry@UFolderLauncherOpti.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ @ 0x6998261E (-unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ.c)
 *     ?put_abi@winrt@@YGPAPAXAAUIUnknown@Foundation@Windows@1@@Z @ 0x699850B2 (-put_abi@winrt@@YGPAPAXAAUIUnknown@Foundation@Windows@1@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

_DWORD *__thiscall winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::System::FolderLauncherOptions>(
        int *this,
        _DWORD *a2)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, void **); // edi
  void **v4; // eax
  int v5; // eax
  _DWORD *v6; // esi
  bool v7; // zf
  _DWORD *v9; // [esp+14h] [ebp-18h] BYREF
  void *v10[5]; // [esp+18h] [ebp-14h] BYREF

  v9 = a2;
  v10[0] = 0;
  v10[4] = 0;
  v2 = *this;
  v3 = *(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)*this + 24);
  v4 = winrt::put_abi((winrt::Windows::Foundation::IUnknown *)v10);
  v5 = v3(v3, v2, v4);
  winrt::check_hresult(v5);
  if ( v10[0] )
  {
    v6 = *(_DWORD **)v10[0];
    v9 = 0;
    ((void (__thiscall *)(_DWORD, void *, int *, _DWORD **))*v6)(
      *v6,
      v10[0],
      winrt::impl::guid_storage<winrt::Windows::System::IFolderLauncherOptions>::value,
      &v9);
    v7 = v10[0] == 0;
    *a2 = v9;
    if ( !v7 )
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v10);
  }
  else
  {
    *a2 = 0;
  }
  return a2;
}
