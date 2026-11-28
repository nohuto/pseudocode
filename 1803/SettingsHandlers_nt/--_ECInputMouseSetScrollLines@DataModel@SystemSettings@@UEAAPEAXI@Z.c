/*
 * XREFs of ??_ECInputMouseSetScrollLines@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B8020
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputMouseSetScrollLines@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B7E2C (--1CInputMouseSetScrollLines@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInputMouseSetScrollLines *__fastcall SystemSettings::DataModel::CInputMouseSetScrollLines::`vector deleting destructor'(
        SystemSettings::DataModel::CInputMouseSetScrollLines *this,
        char a2)
{
  SystemSettings::DataModel::CInputMouseSetScrollLines::~CInputMouseSetScrollLines(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
