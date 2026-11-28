/*
 * XREFs of ??_ECLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010F9E0
 * Callers:
 *     ??_ECLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x18007EF80 (--_ECLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAA@XZ @ 0x18010F06C (--1CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::~CLanguageHandWritingCHStoCHTConversion(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
