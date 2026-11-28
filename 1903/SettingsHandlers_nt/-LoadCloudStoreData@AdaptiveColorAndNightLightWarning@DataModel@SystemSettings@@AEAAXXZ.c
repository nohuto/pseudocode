/*
 * XREFs of ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ @ 0x180034800
 * Callers:
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x180031410 (--0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18000BB20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18000CDF0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??$com_weak_query@PEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@Z @ 0x18002FE50 (--$com_weak_query@PEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@wil@@YA-AV-$c.c)
 *     ??$load_async_internal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180030044 (--$load_async_internal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wi.c)
 *     ??$load_async_internal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@USettings@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18003013C (--$load_async_internal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA-AV-$tas.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_0531efdc8ca071d0d5beafe189ce00f5___ @ 0x1800303DC (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--then__la.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_9b21203168d55265e30ff746d8e6fbb9___ @ 0x180030458 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLigh_ea_180030458.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180031ED8 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ??1?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x1800D1BD4 (--1-$task@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurre.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r9
  int v10[2]; // [rsp+38h] [rbp-19h] BYREF
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *v11; // [rsp+40h] [rbp-11h]
  int v12[2]; // [rsp+48h] [rbp-9h] BYREF
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *v13; // [rsp+50h] [rbp-1h]
  __int64 v14; // [rsp+58h] [rbp+7h] BYREF
  std::_Ref_count_base *v15; // [rsp+60h] [rbp+Fh]
  int v16[4]; // [rsp+68h] [rbp+17h] BYREF
  __int64 v17; // [rsp+78h] [rbp+27h]
  __int64 v18[4]; // [rsp+80h] [rbp+2Fh] BYREF

  v17 = -2LL;
  *(_QWORD *)v10 = this;
  v2 = wil::com_weak_query<SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *>(
         v12,
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v10);
  v3 = *v2;
  *v2 = 0LL;
  *(_QWORD *)v10 = v3;
  v11 = this;
  std::string::string((void **)v18, MultiByteStr);
  wil::cloud_store::load_async_internal<Windows::Data::BlueLightReduction::Settings>(
    (SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *)((char *)this + 312),
    &v14,
    v4,
    v5,
    (__int64)v18);
  std::string::~string((__int64)v18);
  Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_0531efdc8ca071d0d5beafe189ce00f5___(
    &v14,
    (__int64)v16,
    (int)v10);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v16);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)v10);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)v12);
  *(_QWORD *)v12 = this;
  v6 = wil::com_weak_query<SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *>(
         v10,
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v12);
  v7 = *v6;
  *v6 = 0LL;
  *(_QWORD *)v12 = v7;
  v13 = this;
  std::string::string((void **)v18, MultiByteStr);
  wil::cloud_store::load_async_internal<Windows::Data::BlueLightReduction::BlueLightReductionState>(
    (SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *)((char *)this + 312),
    &v14,
    v8,
    v9,
    (__int64)v18);
  std::string::~string((__int64)v18);
  Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_9b21203168d55265e30ff746d8e6fbb9___(
    &v14,
    (__int64)v16,
    (int)v12);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v16);
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)v12);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)v10);
}
