/*
 * XREFs of ??0hresult_no_interface@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x69981950
 * Callers:
 *     ?throw_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982368 (-throw_hresult@winrt@@YGXUhresult@1@@Z.c)
 * Callees:
 *     ??0hresult_error@winrt@@QAE@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x6998182E (--0hresult_error@winrt@@QAE@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 */

_DWORD *__thiscall winrt::hresult_no_interface::hresult_no_interface(_DWORD *this, int a2)
{
  winrt::hresult_error::hresult_error(this, winrt::impl::error_no_interface, winrt::take_ownership_from_abi);
  return this;
}
