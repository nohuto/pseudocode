/*
 * XREFs of ??_GCBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180162C50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ @ 0x180162C90 (--1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBluetoothRadioInstanceList *__fastcall SystemSettings::DataModel::CBluetoothRadioInstanceList::`scalar deleting destructor'(
        SystemSettings::DataModel::CBluetoothRadioInstanceList *this,
        char a2)
{
  SystemSettings::DataModel::CBluetoothRadioInstanceList::~CBluetoothRadioInstanceList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
