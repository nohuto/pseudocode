/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime_::_1_::dtor$3 @ 0x1801AA6E8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime_::_1_::dtor_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 336),
           a2,
           a3,
           a4);
}
