/*
 * XREFs of _Microsoft::Diagnostics::Utils::General::Sha256Hasher::Sha256Hasher_::_1_::dtor$2 @ 0x18004C605
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::General::Sha256Hasher::Sha256Hasher_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 96) + 16LL));
}
