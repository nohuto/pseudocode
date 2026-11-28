/*
 * XREFs of _Microsoft::Diagnostics::Agent::SendCustomAgentOwnerInfo_::_1_::dtor$1 @ 0x1802BB1F3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::Agent::SendCustomAgentOwnerInfo_::_1_::dtor_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(
           (wil::details **)(a2 + 176),
           a2,
           a3,
           a4);
}
