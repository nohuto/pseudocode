/*
 * XREFs of _Microsoft::Diagnostics::Tracer::Tracer_::_1_::dtor$0 @ 0x1802B9B9C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Tracer::Tracer_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 64) + 8LL));
}
