/*
 * XREFs of _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$19 @ 0x1801B6957
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor_19(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 104) + 824LL),
           a2,
           a3,
           a4);
}
