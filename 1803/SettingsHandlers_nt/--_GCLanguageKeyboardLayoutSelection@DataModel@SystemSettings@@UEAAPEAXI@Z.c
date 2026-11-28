/*
 * XREFs of ??_GCLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010FAD0
 * Callers:
 *     ??_ECLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18007EFF0 (--_ECLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ @ 0x18010F428 (--1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *__fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::~CLanguageKeyboardLayoutSelection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
