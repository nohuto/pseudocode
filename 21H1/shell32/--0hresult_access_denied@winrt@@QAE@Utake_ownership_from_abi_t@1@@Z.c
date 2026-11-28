/*
 * XREFs of ??0hresult_access_denied@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x69981777
 * Callers:
 *     ?throw_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982368 (-throw_hresult@winrt@@YGXUhresult@1@@Z.c)
 * Callees:
 *     ??0hresult_error@winrt@@QAE@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x6998182E (--0hresult_error@winrt@@QAE@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 */

void *__thiscall winrt::hresult_access_denied::hresult_access_denied(void *this, int a2)
{
  winrt::hresult_error::hresult_error(winrt::impl::error_access_denied, winrt::take_ownership_from_abi);
  return this;
}
