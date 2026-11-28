/*
 * XREFs of _Microsoft::Diagnostics::AsimovEndpointConfigInProc::AsimovEndpointConfigInProc_::_1_::dtor$1 @ 0x1802331BE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::AsimovEndpointConfigInProc_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 64) + 8LL));
}
