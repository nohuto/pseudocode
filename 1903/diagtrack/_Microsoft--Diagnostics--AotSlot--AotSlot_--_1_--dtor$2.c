/*
 * XREFs of _Microsoft::Diagnostics::AotSlot::AotSlot_::_1_::dtor$2 @ 0x1801A13D8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::AotSlot::AotSlot_::_1_::dtor_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 144) + 1024LL),
           a2,
           a3,
           a4);
}
