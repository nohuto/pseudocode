/*
 * XREFs of ??0task_options@Concurrency@@QEAA@XZ @ 0x1800D5524
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_____lambda_afe60091c43ed97ea6525f763b68dadb___ @ 0x18002D128 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLightReductionSta.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings_____lambda_e0fd177ccb7d24a079d2a555b7ad3de5___ @ 0x18002D2D0 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--task_wil.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_0531efdc8ca071d0d5beafe189ce00f5___ @ 0x1800316BC (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--then__la.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_9b21203168d55265e30ff746d8e6fbb9___ @ 0x180031738 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLigh_ea_180031738.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_488a2379e7ac30262845dd5c45e1054b___ @ 0x18005D6B8 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_488a.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x180064448 (-DeleteUserDictionary@@YAJXZ.c)
 *     _lambda_76ccc0ff7d4755a6a16bfa34922b75ba_::operator() @ 0x18006B754 (_lambda_76ccc0ff7d4755a6a16bfa34922b75ba_--operator().c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_1c1e762971aec1b5368d5fda6d3537c1___ @ 0x180077638 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--task_.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_62b7d4540a400b3f9a87a5992481394f___ @ 0x1800777E0 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_62b7.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1___ @ 0x1800779F4 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_8c06.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b___ @ 0x180077C08 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_180077C08.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x180143E30 (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x1801D1CAC (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801D1CAC.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e___ @ 0x1801D1D28 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--then_.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x1801457A4 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 */

Concurrency::task_options *__fastcall Concurrency::task_options::task_options(Concurrency::task_options *this)
{
  Concurrency::task_options *ambient_scheduler; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  std::_Ref_count_base *v5; // rcx
  Concurrency::task_options *result; // rax
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  ambient_scheduler = (Concurrency::task_options *)pplx::get_ambient_scheduler(v7);
  *(_QWORD *)this = 0LL;
  v3 = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  if ( this != ambient_scheduler )
  {
    *((_QWORD *)this + 1) = *((_QWORD *)ambient_scheduler + 1);
    *((_QWORD *)ambient_scheduler + 1) = 0LL;
    v4 = *(_QWORD *)this;
    *(_QWORD *)this = *(_QWORD *)ambient_scheduler;
    *(_QWORD *)ambient_scheduler = v4;
    v3 = *(_QWORD *)this;
  }
  *((_QWORD *)this + 2) = v3;
  v5 = (std::_Ref_count_base *)*((_QWORD *)ambient_scheduler + 1);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  *((_QWORD *)this + 3) = 0LL;
  result = this;
  *(_WORD *)((char *)this + 33) = 0;
  return result;
}
