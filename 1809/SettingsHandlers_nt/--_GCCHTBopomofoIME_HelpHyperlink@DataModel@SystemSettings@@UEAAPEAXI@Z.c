/*
 * XREFs of ??_GCCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D810
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@UEAA@XZ @ 0x18004CD78 (--1CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTBopomofoIME_HelpHyperlink *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_HelpHyperlink::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTBopomofoIME_HelpHyperlink *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_HelpHyperlink::~CCHTBopomofoIME_HelpHyperlink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
