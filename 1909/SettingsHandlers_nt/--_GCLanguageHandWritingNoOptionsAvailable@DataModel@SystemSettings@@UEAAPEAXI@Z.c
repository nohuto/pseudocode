/*
 * XREFs of ??_GCLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013E9B8
 * Callers:
 *     ??_ECLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800A2E80 (--_ECLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAA@XZ @ 0x18013E4DC (--1CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *__fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::~CLanguageHandWritingNoOptionsAvailable(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
