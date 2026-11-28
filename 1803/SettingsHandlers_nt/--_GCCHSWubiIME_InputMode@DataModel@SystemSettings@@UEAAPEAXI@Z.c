/*
 * XREFs of ??_GCCHSWubiIME_InputMode@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129940
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_InputMode@DataModel@SystemSettings@@UEAA@XZ @ 0x18012716C (--1CCHSWubiIME_InputMode@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_InputMode *__fastcall SystemSettings::DataModel::CCHSWubiIME_InputMode::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_InputMode *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_InputMode::~CCHSWubiIME_InputMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
