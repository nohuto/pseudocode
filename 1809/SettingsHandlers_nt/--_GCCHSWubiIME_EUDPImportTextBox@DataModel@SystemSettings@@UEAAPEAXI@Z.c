/*
 * XREFs of ??_GCCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136050
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAA@XZ @ 0x180133094 (--1CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_EUDPImportTextBox *__fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPImportTextBox::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_EUDPImportTextBox *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPImportTextBox::~CCHSWubiIME_EUDPImportTextBox(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
