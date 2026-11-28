/*
 * XREFs of ??_GCBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18003E224
 * Callers:
 *     ??_ECBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180046AF0 (--_ECBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180015E74 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::`scalar deleting destructor'(
        void **this,
        char a2)
{
  void *v4; // rcx

  if ( (unsigned __int64)this[34] >= 8 )
    operator delete(this[31]);
  this[34] = (void *)7;
  this[33] = 0LL;
  *((_WORD *)this + 124) = 0;
  v4 = this[30];
  if ( v4 )
  {
    this[30] = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
