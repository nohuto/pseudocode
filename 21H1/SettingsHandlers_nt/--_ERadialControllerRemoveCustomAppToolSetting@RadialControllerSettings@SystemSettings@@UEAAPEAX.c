/*
 * XREFs of ??_ERadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180199BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180015E74 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

HSTRING *__fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::`vector deleting destructor'(
        HSTRING *this,
        char a2)
{
  HSTRING v4; // rcx

  WindowsDeleteString(this[27]);
  this[27] = 0LL;
  v4 = this[26];
  if ( v4 )
  {
    this[26] = 0LL;
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v4 + 16LL))(v4);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
