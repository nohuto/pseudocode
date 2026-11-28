/*
 * XREFs of ??_GDelayedProgressDisplayer@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180163260
 * Callers:
 *     <none>
 * Callees:
 *     ??1DelayedProgressDisplayer@DataModel@SystemSettings@@UEAA@XZ @ 0x1801631C8 (--1DelayedProgressDisplayer@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::DelayedProgressDisplayer *__fastcall SystemSettings::DataModel::DelayedProgressDisplayer::`scalar deleting destructor'(
        SystemSettings::DataModel::DelayedProgressDisplayer *this,
        char a2)
{
  SystemSettings::DataModel::DelayedProgressDisplayer::~DelayedProgressDisplayer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
