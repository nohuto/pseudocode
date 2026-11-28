/*
 * XREFs of _Microsoft::Diagnostics::BlackBox::Initialize_::_1_::dtor$8 @ 0x1800A4D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::BlackBox::Initialize_::_1_::dtor_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 192),
           a2,
           a3,
           a4);
}
