/*
 * XREFs of _Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval_::_1_::dtor$0 @ 0x1800B6924
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval_::_1_::dtor_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 144),
           a2,
           a3,
           a4);
}
