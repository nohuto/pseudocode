/*
 * XREFs of ??_GCKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004B658
 * Callers:
 *     ??_ECKeyboardLayoutSelection@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800A25B0 (--_ECKeyboardLayoutSelection@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ @ 0x18004B2B0 (--1CKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardLayoutSelection *__fastcall SystemSettings::DataModel::CKeyboardLayoutSelection::`scalar deleting destructor'(
        SystemSettings::DataModel::CKeyboardLayoutSelection *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardLayoutSelection::~CKeyboardLayoutSelection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
