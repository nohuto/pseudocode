/*
 * XREFs of ??_GCCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136780
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@UEAA@XZ @ 0x180133C78 (--1CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode::~CCHTQuickIME_DefaultInputMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
