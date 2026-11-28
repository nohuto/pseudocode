/*
 * XREFs of _Microsoft::Diagnostics::SchemaRequestManager::SchemaRequestManager_::_1_::dtor$2 @ 0x18006D77B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SchemaRequestManager::SchemaRequestManager_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 96) + 24LL));
}
