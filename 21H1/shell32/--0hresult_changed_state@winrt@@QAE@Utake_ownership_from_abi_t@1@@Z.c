/*
 * XREFs of ??0hresult_changed_state@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x699817AF
 * Callers:
 *     ?throw_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982368 (-throw_hresult@winrt@@YGXUhresult@1@@Z.c)
 * Callees:
 *     ??0hresult_error@winrt@@QAE@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x6998182E (--0hresult_error@winrt@@QAE@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 */

void *__thiscall winrt::hresult_changed_state::hresult_changed_state(void *this, int a2)
{
  winrt::hresult_error::hresult_error(winrt::impl::error_changed_state, winrt::take_ownership_from_abi);
  return this;
}
