/*
 * XREFs of ??_ECCHTQuickIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004DA10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTQuickIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAA@XZ @ 0x18004D198 (--1CCHTQuickIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink *__fastcall SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink::`vector deleting destructor'(
        SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink *this,
        char a2)
{
  SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink::~CCHTQuickIME_GetStartedHyperlink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
