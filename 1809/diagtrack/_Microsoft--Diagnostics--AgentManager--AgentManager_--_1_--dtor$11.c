/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$11 @ 0x1800D57C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor_11(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 128) + 256LL),
           a2,
           a3,
           a4);
}
