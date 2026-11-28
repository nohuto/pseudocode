/*
 * XREFs of ??_GCCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180136290
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@UEAA@XZ @ 0x1801335CC (--1CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions::~CCHTBopomofoIME_AdvancedOptions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
