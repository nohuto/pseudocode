/*
 * XREFs of ?_Reset@?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@IEAAXAEBV12@@Z @ 0x18027A358
 * Callers:
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x18026FD20 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x1802750AC (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e65af918980dba5b69be6ba8db03fd1___::CTaskWrapper__lambda_2e65af918980dba5b69be6ba8db03fd1_____lambda_2e65af918980dba5b69be6ba8db03fd1___ @ 0x1802A8B48 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2e65af918980dba5b69be6ba8db03fd1___--CTaskW.c)
 *     _lambda_2e65af918980dba5b69be6ba8db03fd1_::_lambda_2e65af918980dba5b69be6ba8db03fd1_ @ 0x1802AA568 (_lambda_2e65af918980dba5b69be6ba8db03fd1_--_lambda_2e65af918980dba5b69be6ba8db03fd1_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx
  __int64 v5; // rdx

  result = 0LL;
  v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 24);
  if ( v4 )
  {
    if ( v4 == (__int64 (__fastcall ***)(_QWORD, __int64))a2 )
      v5 = a1;
    else
      v5 = 0LL;
    result = (**v4)(v4, v5);
  }
  *(_QWORD *)(a1 + 24) = result;
  return result;
}
