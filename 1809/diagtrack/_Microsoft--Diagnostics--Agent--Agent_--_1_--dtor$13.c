/*
 * XREFs of _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$13 @ 0x1800CE5D3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::Agent::Agent_::_1_::dtor_13(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 112),
           a2,
           a3,
           a4);
}
