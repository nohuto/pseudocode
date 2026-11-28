/*
 * XREFs of ??_GCMagnifierModeDependentText@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18003D670
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMagnifierModeDependentText@DataModel@SystemSettings@@UEAA@XZ @ 0x18003D59C (--1CMagnifierModeDependentText@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMagnifierModeDependentText *__fastcall SystemSettings::DataModel::CMagnifierModeDependentText::`scalar deleting destructor'(
        SystemSettings::DataModel::CMagnifierModeDependentText *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierModeDependentText::~CMagnifierModeDependentText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
