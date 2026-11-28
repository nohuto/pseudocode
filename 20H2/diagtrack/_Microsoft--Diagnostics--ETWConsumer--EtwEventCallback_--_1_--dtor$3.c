/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$3 @ 0x1802A9FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Performance::TdhTools::CEventInformation::~CEventInformation(
    (Performance::TdhTools::CEventInformation *)(a2 + 224),
    (const struct std::nothrow_t *)a2);
}
