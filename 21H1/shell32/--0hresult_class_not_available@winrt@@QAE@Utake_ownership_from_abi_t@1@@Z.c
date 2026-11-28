/*
 * XREFs of ??0hresult_class_not_available@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x699817CB
 * Callers:
 *     ?throw_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982368 (-throw_hresult@winrt@@YGXUhresult@1@@Z.c)
 * Callees:
 *     ??0hresult_error@winrt@@QAE@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x6998182E (--0hresult_error@winrt@@QAE@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 */

void *__thiscall winrt::hresult_class_not_available::hresult_class_not_available(void *this, int a2)
{
  winrt::hresult_error::hresult_error(winrt::impl::error_class_not_available, winrt::take_ownership_from_abi);
  return this;
}
