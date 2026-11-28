/*
 * XREFs of ??_GCCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136390
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x1801337FC (--1CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::~CCHTBopomofoIME_IsInputHistoryEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
