/*
 * XREFs of _Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields_::_1_::dtor$89 @ 0x1802A9E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields_::_1_::dtor_89(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 1256));
}
