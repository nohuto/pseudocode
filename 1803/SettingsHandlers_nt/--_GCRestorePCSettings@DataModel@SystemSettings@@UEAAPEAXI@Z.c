/*
 * XREFs of ??_GCRestorePCSettings@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801734C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRestorePCSettings@DataModel@SystemSettings@@UEAA@XZ @ 0x1801733D8 (--1CRestorePCSettings@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRestorePCSettings *__fastcall SystemSettings::DataModel::CRestorePCSettings::`scalar deleting destructor'(
        SystemSettings::DataModel::CRestorePCSettings *this,
        char a2)
{
  SystemSettings::DataModel::CRestorePCSettings::~CRestorePCSettings(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
