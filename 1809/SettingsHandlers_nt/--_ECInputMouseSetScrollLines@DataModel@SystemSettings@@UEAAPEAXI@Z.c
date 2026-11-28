/*
 * XREFs of ??_ECInputMouseSetScrollLines@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B72D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputMouseSetScrollLines@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B70F0 (--1CInputMouseSetScrollLines@DataModel@SystemSettings@@UEAA@XZ.c)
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
