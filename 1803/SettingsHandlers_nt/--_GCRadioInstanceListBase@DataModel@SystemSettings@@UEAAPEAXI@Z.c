/*
 * XREFs of ??_GCRadioInstanceListBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C9800
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRadioInstanceListBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C96A0 (--1CRadioInstanceListBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRadioInstanceListBase *__fastcall SystemSettings::DataModel::CRadioInstanceListBase::`scalar deleting destructor'(
        SystemSettings::DataModel::CRadioInstanceListBase *this,
        char a2)
{
  SystemSettings::DataModel::CRadioInstanceListBase::~CRadioInstanceListBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
