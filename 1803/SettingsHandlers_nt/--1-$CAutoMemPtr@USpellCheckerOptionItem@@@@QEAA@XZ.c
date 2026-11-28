/*
 * XREFs of ??1?$CAutoMemPtr@USpellCheckerOptionItem@@@@QEAA@XZ @ 0x18016E89C
 * Callers:
 *     ??_GCTextServicesData@@QEAAPEAXI@Z @ 0x18010FC50 (--_GCTextServicesData@@QEAAPEAXI@Z.c)
 *     _CTextServicesData::_BuildSpellingOptions_::_1_::dtor$4 @ 0x18016ECBB (_CTextServicesData--_BuildSpellingOptions_--_1_--dtor$4.c)
 * Callees:
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x18016E8BC (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 */

SpellCheckerOptionItem *__fastcall CAutoMemPtr<SpellCheckerOptionItem>::~CAutoMemPtr<SpellCheckerOptionItem>(
        SpellCheckerOptionItem **a1,
        unsigned int a2)
{
  SpellCheckerOptionItem *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (SpellCheckerOptionItem *)SpellCheckerOptionItem::`scalar deleting destructor'(result, a2);
  return result;
}
