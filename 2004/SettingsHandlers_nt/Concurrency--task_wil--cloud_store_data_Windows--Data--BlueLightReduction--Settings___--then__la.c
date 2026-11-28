/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_0531efdc8ca071d0d5beafe189ce00f5___ @ 0x180052D08
 * Callers:
 *     ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ @ 0x180050B0C (-LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18004EA38 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18004F384 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___lambda_0531efdc8ca071d0d5beafe189ce00f5___ @ 0x1800537CC (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--_ThenImp.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_0531efdc8ca071d0d5beafe189ce00f5___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  Concurrency::task_options *v6; // r9
  _BYTE v8[48]; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v6 = Concurrency::task_options::task_options((Concurrency::task_options *)v8);
  Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ThenImpl_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___lambda_0531efdc8ca071d0d5beafe189ce00f5___(
    a1,
    a2,
    a3,
    v6,
    -2LL);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v8);
  *(_QWORD *)(*(_QWORD *)a2 + 152LL) = retaddr;
  return a2;
}
