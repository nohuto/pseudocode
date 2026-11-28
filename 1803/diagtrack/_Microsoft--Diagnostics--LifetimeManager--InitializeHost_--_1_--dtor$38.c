/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$38 @ 0x1800780F3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor_38(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 2224),
           a2,
           a3,
           a4);
}
