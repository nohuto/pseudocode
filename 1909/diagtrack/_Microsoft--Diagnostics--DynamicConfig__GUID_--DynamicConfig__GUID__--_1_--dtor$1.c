/*
 * XREFs of _Microsoft::Diagnostics::DynamicConfig__GUID_::DynamicConfig__GUID__::_1_::dtor$1 @ 0x1800B7891
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::DynamicConfig__GUID_::DynamicConfig__GUID__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 48) + 8LL));
}
