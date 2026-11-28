/*
 * XREFs of _dynamic_initializer_for__NumberFormattingClassId__ @ 0x180004DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

int dynamic_initializer_for__NumberFormattingClassId__()
{
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &stru_1805D0878,
    L"Windows.Globalization.NumberFormatting.DecimalFormatter",
    0x38u,
    0x37u);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__NumberFormattingClassId__);
}
