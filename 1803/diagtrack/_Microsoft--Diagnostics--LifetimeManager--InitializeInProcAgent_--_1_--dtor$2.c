/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent_::_1_::dtor$2 @ 0x180078D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent_::_1_::dtor_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 240),
           a2,
           a3,
           a4);
}
