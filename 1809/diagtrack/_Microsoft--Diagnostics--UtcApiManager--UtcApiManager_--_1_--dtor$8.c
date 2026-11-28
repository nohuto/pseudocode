/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$8 @ 0x1800DBD86
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 144) + 648LL),
           a2,
           a3,
           a4);
}
