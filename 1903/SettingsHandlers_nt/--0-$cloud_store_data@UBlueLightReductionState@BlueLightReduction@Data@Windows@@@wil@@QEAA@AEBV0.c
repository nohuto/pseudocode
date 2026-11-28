/*
 * XREFs of ??0?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180031260
 * Callers:
 *     std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0_::_ApplyX_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___ @ 0x18002EF48 (std--_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0_--_ApplyX_unsigned_char_wil--clou.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__void__lambda_9b21203168d55265e30ff746d8e6fbb9__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1800354A0 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLigh_ea_1800354A0.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180031320 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>(
        __int64 a1,
        __int64 a2)
{
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  Microsoft::WRL::WeakRef::WeakRef(a1 + 32);
  *(_BYTE *)(a1 + 40) = *(_BYTE *)(a2 + 40);
  *(_BYTE *)(a1 + 41) = *(_BYTE *)(a2 + 41);
  *(_BYTE *)(a1 + 42) = *(_BYTE *)(a2 + 42);
  return a1;
}
