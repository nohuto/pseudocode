/*
 * XREFs of ??_GCCHTBopomofoIME_InputMode@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@UEAA@XZ @ 0x1801274FC (--1CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTBopomofoIME_InputMode *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_InputMode::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTBopomofoIME_InputMode *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_InputMode::~CCHTBopomofoIME_InputMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
