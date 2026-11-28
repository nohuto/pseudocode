/*
 * XREFs of ??_GCCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAA@XZ @ 0x18004CCF4 (--1CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTBopomofoIME_GetStartedHyperlink *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_GetStartedHyperlink::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTBopomofoIME_GetStartedHyperlink *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_GetStartedHyperlink::~CCHTBopomofoIME_GetStartedHyperlink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
