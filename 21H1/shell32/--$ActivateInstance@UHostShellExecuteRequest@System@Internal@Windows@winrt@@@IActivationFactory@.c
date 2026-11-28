/*
 * XREFs of ??$ActivateInstance@UHostShellExecuteRequest@System@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QBE?AUHostShellExecuteRequest@System@Internal@23@XZ @ 0x699836C4
 * Callers:
 *     ??$?RABUIActivationFactory@Foundation@Windows@winrt@@@_lambda_3e052aa1f75a34b08701349abd1bde3d_@@QBE?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@ABUIActivationFactory@Foundation@45@@Z @ 0x69983690 (--$-RABUIActivationFactory@Foundation@Windows@winrt@@@_lambda_3e052aa1f75a34b08701349abd1bde3d_@.c)
 *     ??$call@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@?$factory_cache_entry@UHostShellExecuteRequest@System@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QAE?AUHostShellExecuteRequest@System@Internal@Windows@2@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@Z @ 0x699837AC (--$call@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@-$factory_cache_entry@UHostShellExecuteRe.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ @ 0x6998261E (-unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ.c)
 *     ?put_abi@winrt@@YGPAPAXAAUIUnknown@Foundation@Windows@1@@Z @ 0x699850B2 (-put_abi@winrt@@YGPAPAXAAUIUnknown@Foundation@Windows@1@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

_DWORD *__thiscall winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::System::HostShellExecuteRequest>(
        int *this,
        _DWORD *a2)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, void **); // edi
  void **v4; // eax
  int v5; // eax
  winrt *v7; // [esp+0h] [ebp-2Ch]
  struct IUnknown *v8; // [esp+4h] [ebp-28h]

  v2 = *this;
  v3 = *(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)*this + 24);
  v4 = winrt::put_abi(v7, v8);
  v5 = v3(v3, v2, v4);
  winrt::check_hresult(v5);
  *a2 = 0;
  return a2;
}
