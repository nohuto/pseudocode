/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_9b21203168d55265e30ff746d8e6fbb9__0__std::allocator_std::_Func_class_void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800367E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800317B4 (--$try_query@UISettingItem@DataModel@SystemSettings@@@-$com_ptr_t@UIWeakReference@@Uerr_exceptio.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18003314C (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ??4?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1800333D0 (--4-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAAAEAV01.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_9b21203168d55265e30ff746d8e6fbb9__0__std::allocator_std::_Func_class_void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 8;
  wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<SystemSettings::DataModel::ISettingItem>(
    (_QWORD *)(a1 + 8),
    (__int64)&v5);
  if ( v5 )
  {
    wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>::operator=(
      *(_QWORD *)(v2 + 8) + 392LL,
      a2);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      *(SystemSettings::DataModel::CSettingBase **)(v2 + 8),
      (const unsigned __int16 *)&stru_18028C4F8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      *(SystemSettings::DataModel::CSettingBase **)(v2 + 8),
      (const unsigned __int16 *)&stru_18028CCB8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      *(SystemSettings::DataModel::CSettingBase **)(v2 + 8),
      (const unsigned __int16 *)&stru_18028CC88);
  }
  return wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v5);
}
