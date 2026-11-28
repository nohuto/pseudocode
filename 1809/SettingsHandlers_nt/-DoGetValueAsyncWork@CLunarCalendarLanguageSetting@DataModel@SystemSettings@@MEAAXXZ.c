/*
 * XREFs of ?DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x180115960
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18000B010 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18000C2D0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??$load_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180045264 (--$load_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_data@ULunar.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??4?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180114F6C (--4-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::DoGetValueAsyncWork(RTL_SRWLOCK *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  int v4[4]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v5; // [rsp+48h] [rbp-40h] BYREF
  void *v6[4]; // [rsp+58h] [rbp-30h] BYREF

  std::string::string(v6, MultiByteStr);
  wil::cloud_store::load_internal<Windows::Data::LunarCalendar>((__int64)&this[33], (__int64)v4, v2, v3, v6);
  std::string::~string((__int64)v6);
  wil::cloud_store_data<Windows::Data::LunarCalendar>::operator=((__int64)&this[38], (__int64)v4);
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v5);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
}
