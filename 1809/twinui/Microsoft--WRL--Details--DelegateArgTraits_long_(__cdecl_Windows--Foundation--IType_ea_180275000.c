/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher_____ptr64__Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64_Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs_____ptr64___::_)(Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64___lambda_89952183085b2ae7504b21778abf03ad___1_Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs_____ptr64_::Invoke @ 0x180275000
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800F8E10 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_89952183085b2ae7504b21778abf03ad_::operator() @ 0x18027264C (_lambda_89952183085b2ae7504b21778abf03ad_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher_____ptr64__Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64_Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs_____ptr64___::___Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64___lambda_89952183085b2ae7504b21778abf03ad___1_Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs_____ptr64_::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_89952183085b2ae7504b21778abf03ad_::operator()(a1 + 16, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
