/*
 * XREFs of ??_GCCHTBopomofoIME_InputMode@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136350
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@UEAA@XZ @ 0x180133778 (--1CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_InputMode::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_InputMode::~CCHTBopomofoIME_InputMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
