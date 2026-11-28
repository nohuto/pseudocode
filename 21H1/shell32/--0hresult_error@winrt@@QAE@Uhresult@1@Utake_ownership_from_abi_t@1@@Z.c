/*
 * XREFs of ??0hresult_error@winrt@@QAE@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x6998182E
 * Callers:
 *     ??0hresult_access_denied@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x69981777 (--0hresult_access_denied@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_canceled@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x69981793 (--0hresult_canceled@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_changed_state@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x699817AF (--0hresult_changed_state@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_class_not_available@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x699817CB (--0hresult_class_not_available@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_illegal_delegate_assignment@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x699818E0 (--0hresult_illegal_delegate_assignment@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_illegal_method_call@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x699818FC (--0hresult_illegal_method_call@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_illegal_state_change@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x69981918 (--0hresult_illegal_state_change@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_invalid_argument@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x69981934 (--0hresult_invalid_argument@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_no_interface@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x69981950 (--0hresult_no_interface@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_not_implemented@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x6998196C (--0hresult_not_implemented@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_out_of_bounds@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x69981988 (--0hresult_out_of_bounds@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_wrong_thread@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x699819A4 (--0hresult_wrong_thread@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ?throw_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982368 (-throw_hresult@winrt@@YGXUhresult@1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WINRT_RoOriginateLanguageException@12 @ 0x699815D1 (_WINRT_RoOriginateLanguageException@12.c)
 *     _GetRestrictedErrorInfo@4 @ 0x699815E1 (_GetRestrictedErrorInfo@4.c)
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ @ 0x6998261E (-unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ.c)
 */

_DWORD *__thiscall winrt::hresult_error::hresult_error(_DWORD *this, int a2, int a3)
{
  _DWORD *v4; // ebx
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  void *v8; // [esp+Ch] [ebp-8h] BYREF

  *this = 0;
  v4 = this + 3;
  this[1] = -1430532899;
  this[2] = a2;
  this[3] = 0;
  GetRestrictedErrorInfo((int)(this + 3));
  if ( *v4 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD *))(*(_DWORD *)*v4 + 16))(
      *(_DWORD *)(*(_DWORD *)*v4 + 16),
      *v4,
      this);
    v5 = (_DWORD *)*v4;
    if ( *v4 )
    {
      v6 = (_DWORD *)*v5;
      v8 = 0;
      ((void (__thiscall *)(_DWORD, _DWORD *, int *, void **))*v6)(
        *v6,
        v5,
        winrt::impl::guid_storage<winrt::impl::ILanguageExceptionErrorInfo2>::value,
        &v8);
      if ( v8 )
      {
        (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v8 + 20))(*(_DWORD *)(*(_DWORD *)v8 + 20), v8, 0);
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v8);
      }
    }
  }
  else
  {
    WINRT_RoOriginateLanguageException(a2, 0, 0);
    GetRestrictedErrorInfo((int)v4);
  }
  return this;
}
