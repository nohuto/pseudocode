/*
 * XREFs of _Microsoft::Diagnostics::SchemaRequestManager::SchemaRequestManager_::_1_::dtor$4 @ 0x180072EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SchemaRequestManager::SchemaRequestManager_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 80) + 344LL));
}
