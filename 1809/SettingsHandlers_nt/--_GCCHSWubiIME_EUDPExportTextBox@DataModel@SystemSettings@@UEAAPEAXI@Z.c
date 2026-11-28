/*
 * XREFs of ??_GCCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136010
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAA@XZ @ 0x180133000 (--1CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox *__fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox::~CCHSWubiIME_EUDPExportTextBox(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
