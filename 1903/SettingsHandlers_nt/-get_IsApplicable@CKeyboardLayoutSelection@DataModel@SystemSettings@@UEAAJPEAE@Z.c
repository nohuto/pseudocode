/*
 * XREFs of ?get_IsApplicable@CKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18004FBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800DAE28 (-IsPPIEdition@@YA_NXZ.c)
 *     ?IsSameLanguageISO@CKeyboardLayoutData@@QEBA_NPEBG@Z @ 0x18014524C (-IsSameLanguageISO@CKeyboardLayoutData@@QEBA_NPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardLayoutSelection::get_IsApplicable(
        CKeyboardLayoutData **this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // bl

  v4 = 0;
  if ( (CKeyboardLayoutData::IsSameLanguageISO(this[32], L"ja")
     || CKeyboardLayoutData::IsSameLanguageISO(this[32], L"ko"))
    && (IsPPIEdition() || *((_BYTE *)this[32] + 52)) )
  {
    v4 = 1;
  }
  *a2 = v4;
  return 0LL;
}
