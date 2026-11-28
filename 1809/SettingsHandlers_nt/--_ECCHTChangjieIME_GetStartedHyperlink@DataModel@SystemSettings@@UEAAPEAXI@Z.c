/*
 * XREFs of ??_ECCHTChangjieIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D950
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTChangjieIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAA@XZ @ 0x18004D00C (--1CCHTChangjieIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTChangjieIME_GetStartedHyperlink *__fastcall SystemSettings::DataModel::CCHTChangjieIME_GetStartedHyperlink::`vector deleting destructor'(
        SystemSettings::DataModel::CCHTChangjieIME_GetStartedHyperlink *this,
        char a2)
{
  SystemSettings::DataModel::CCHTChangjieIME_GetStartedHyperlink::~CCHTChangjieIME_GetStartedHyperlink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
