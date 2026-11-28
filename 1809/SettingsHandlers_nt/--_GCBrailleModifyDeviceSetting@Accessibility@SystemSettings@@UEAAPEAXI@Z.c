/*
 * XREFs of ??_GCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800A03BC
 * Callers:
 *     ??_ECBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180082050 (--_ECBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18009E8E0 (--1-$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

void **__fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`scalar deleting destructor'(
        void **this,
        char a2)
{
  std::wstring::~wstring(this + 35);
  std::wstring::~wstring(this + 31);
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>((__int64)(this + 4));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
