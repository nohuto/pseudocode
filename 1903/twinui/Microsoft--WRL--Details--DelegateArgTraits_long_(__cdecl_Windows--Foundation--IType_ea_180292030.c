/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher____Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs_____::_)(Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher___Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____lambda_f6fc946f27ca500702f025c367de60cd___1_Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs___::Invoke @ 0x180292030
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800AD1A8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_f6fc946f27ca500702f025c367de60cd_::operator() @ 0x18028FF44 (_lambda_f6fc946f27ca500702f025c367de60cd_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher____Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs_____::___Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher___Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____lambda_f6fc946f27ca500702f025c367de60cd___1_Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs___::Invoke(
        Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *<args_0>,
        Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *<args_1>,
        __int64 a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_f6fc946f27ca500702f025c367de60cd_::operator()(<args_0> + 2, <args_1>, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
