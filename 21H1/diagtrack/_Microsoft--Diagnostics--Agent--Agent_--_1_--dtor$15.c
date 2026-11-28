/*
 * XREFs of _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$15 @ 0x1802BAFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::Agent::Agent_::_1_::dtor_15(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (wil::details **)(a2 + 384),
           a2,
           a3,
           a4);
}
