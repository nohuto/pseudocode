/*
 * XREFs of _Microsoft::Diagnostics::MiniSlot::MiniSlot_::_1_::dtor$3 @ 0x18019CA6C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::MiniSlot::MiniSlot_::_1_::dtor_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(*(_QWORD *)(a2 + 144) + 760LL),
           a2,
           a3,
           a4);
}
