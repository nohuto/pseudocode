/*
 * XREFs of _Microsoft::Diagnostics::AotSlot::AotSlot_::_1_::dtor$5 @ 0x1801488AD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::AotSlot::AotSlot_::_1_::dtor_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 80) + 728LL),
           a2,
           a3,
           a4);
}
