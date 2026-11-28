/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$12 @ 0x1800C3072
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor_12(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<_GUID>::~DynamicConfig<_GUID>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 96),
           a2,
           a3,
           a4);
}
