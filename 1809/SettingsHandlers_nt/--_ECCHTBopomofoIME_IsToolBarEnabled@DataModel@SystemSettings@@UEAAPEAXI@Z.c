/*
 * XREFs of ??_ECCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004D850
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18004CDFC (--1CCHTBopomofoIME_IsToolBarEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHTBopomofoIME_IsToolBarEnabled::~CCHTBopomofoIME_IsToolBarEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
