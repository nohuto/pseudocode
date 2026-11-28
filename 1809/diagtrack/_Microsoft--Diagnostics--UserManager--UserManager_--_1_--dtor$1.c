/*
 * XREFs of _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$1 @ 0x180097BB2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 96) + 8LL));
}
