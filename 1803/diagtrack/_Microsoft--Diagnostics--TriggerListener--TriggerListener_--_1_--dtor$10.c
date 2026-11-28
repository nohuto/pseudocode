/*
 * XREFs of _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$10 @ 0x1801620BF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 96) + 704LL),
           a2,
           a3,
           a4);
}
