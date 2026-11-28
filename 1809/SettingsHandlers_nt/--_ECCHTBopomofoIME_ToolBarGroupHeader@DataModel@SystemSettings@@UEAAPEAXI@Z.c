/*
 * XREFs of ??_ECCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D890
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@UEAA@XZ @ 0x18004CE80 (--1CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader::`vector deleting destructor'(
        SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader::~CCHTBopomofoIME_ToolBarGroupHeader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
