/*
 * XREFs of ??0?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180032530
 * Callers:
 *     std::_Callable_obj__lambda_353d1c07b4afe30a9043b54e3fb8f013__0_::_ApplyX_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___ @ 0x18003030C (std--_Callable_obj__lambda_353d1c07b4afe30a9043b54e3fb8f013__0_--_ApplyX_unsigned_char_wil--clou.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void__lambda_0531efdc8ca071d0d5beafe189ce00f5__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x180035E88 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings_ea_180035E88.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032594 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::cloud_store_data<Windows::Data::BlueLightReduction::Settings>(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_WORD *)(a1 + 12) = *(_WORD *)(a2 + 12);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::WeakRef::WeakRef(a1 + 24);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  *(_BYTE *)(a1 + 33) = *(_BYTE *)(a2 + 33);
  *(_BYTE *)(a1 + 34) = *(_BYTE *)(a2 + 34);
  return a1;
}
