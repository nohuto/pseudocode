/*
 * XREFs of ??_ECDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180133E58 (--1CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::~CDateTimeFormatDisplayStringSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
