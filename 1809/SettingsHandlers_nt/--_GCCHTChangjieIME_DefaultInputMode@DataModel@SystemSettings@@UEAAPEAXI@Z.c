/*
 * XREFs of ??_GCCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801364D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@UEAA@XZ @ 0x180133A68 (--1CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode::~CCHTChangjieIME_DefaultInputMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
