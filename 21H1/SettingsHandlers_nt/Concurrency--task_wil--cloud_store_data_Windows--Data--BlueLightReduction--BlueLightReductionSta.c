/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_9b21203168d55265e30ff746d8e6fbb9___ @ 0x180051454
 * Callers:
 *     ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ @ 0x18004E84C (-LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18004C778 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18004D0C4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_9b21203168d55265e30ff746d8e6fbb9___ @ 0x18005245C (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLigh_ea_18005245C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_9b21203168d55265e30ff746d8e6fbb9___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  Concurrency::task_options *v6; // r9
  _BYTE v8[48]; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v6 = Concurrency::task_options::task_options((Concurrency::task_options *)v8);
  Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_9b21203168d55265e30ff746d8e6fbb9___(
    a1,
    a2,
    a3,
    v6,
    -2LL);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v8);
  *(_QWORD *)(*(_QWORD *)a2 + 152LL) = retaddr;
  return a2;
}
