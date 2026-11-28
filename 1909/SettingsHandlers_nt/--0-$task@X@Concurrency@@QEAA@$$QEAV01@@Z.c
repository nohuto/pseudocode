/*
 * XREFs of ??0?$task@X@Concurrency@@QEAA@$$QEAV01@@Z @ 0x180032650
 * Callers:
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@$$QEAV01@@Z @ 0x180032600 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHST.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@@Z @ 0x180032C34 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003351C (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Da.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_ce564f7947f0b9d2442134a983f8f3c7__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800635A0 (std--_Func_impl_std--_Callable_obj__lambda_ce564f7947f0b9d2442134a983f8f3c7__0__std_ea_1800635A0.c)
 *     ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1801458EC (-push_back@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@QEAAX.c)
 *     ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801805F8 (-_CreateImpl@-$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall Concurrency::task<void>::task<void>(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8

  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != a2 )
  {
    a1[1] = a2[1];
    a2[1] = 0LL;
    v2 = *a1;
    *a1 = *a2;
    *a2 = v2;
  }
  return a1;
}
