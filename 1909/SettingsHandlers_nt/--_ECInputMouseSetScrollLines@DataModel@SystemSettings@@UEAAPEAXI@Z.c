/*
 * XREFs of ??_ECInputMouseSetScrollLines@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18018C000
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputMouseSetScrollLines@DataModel@SystemSettings@@UEAA@XZ @ 0x18018BE20 (--1CInputMouseSetScrollLines@DataModel@SystemSettings@@UEAA@XZ.c)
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
