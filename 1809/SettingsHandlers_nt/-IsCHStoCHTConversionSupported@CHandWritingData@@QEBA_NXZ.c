/*
 * XREFs of ?IsCHStoCHTConversionSupported@CHandWritingData@@QEBA_NXZ @ 0x18016EBF4
 * Callers:
 *     ?get_IsApplicable@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18011FB00 (-get_IsApplicable@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18011FB80 (-get_IsApplicable@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_IsChineseSimplified@CHandWritingData@@AEBA_NXZ @ 0x18016EEA0 (-_IsChineseSimplified@CHandWritingData@@AEBA_NXZ.c)
 */

bool __fastcall CHandWritingData::IsCHStoCHTConversionSupported(CHandWritingData *this)
{
  char v1; // bl

  v1 = 0;
  if ( *((_BYTE *)this + 2048) )
    return CHandWritingData::_IsChineseSimplified(this);
  return v1;
}
