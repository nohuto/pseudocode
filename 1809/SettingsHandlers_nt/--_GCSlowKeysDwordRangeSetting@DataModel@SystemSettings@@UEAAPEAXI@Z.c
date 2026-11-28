/*
 * XREFs of ??_GCSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C5A70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C5844 (--1CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CSlowKeysDwordRangeSetting::~CSlowKeysDwordRangeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
