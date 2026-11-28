/*
 * XREFs of ??_ERadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801C4540
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B79A0 (--1-$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

HSTRING *__fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::`vector deleting destructor'(
        HSTRING *this,
        char a2)
{
  WindowsDeleteString(this[27]);
  this[27] = 0LL;
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
