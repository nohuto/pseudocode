/*
 * XREFs of ??_E?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@V_lambda_39201f545cfef44b2aa782d7bceadc69_@@$0?0PEAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PEAUICloudStoreDataChangedEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataWatcher@2345@@Internal@Foundation@Windows@@U?$AggregateType@PEAVCloudStoreDataChangedEventArgs@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@234@@Foundation@Windows@@EAAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PEAUICloudStoreDataChangedEventArgs@5673@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800C4C40
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_39201f545cfef44b2aa782d7bceadc69_@@QEAA@XZ @ 0x1800C4898 (--1_lambda_39201f545cfef44b2aa782d7bceadc69_@@QEAA@XZ.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *>>::*)(Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>,_lambda_39201f545cfef44b2aa782d7bceadc69_,-1,Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  _lambda_39201f545cfef44b2aa782d7bceadc69_::~_lambda_39201f545cfef44b2aa782d7bceadc69_((_lambda_39201f545cfef44b2aa782d7bceadc69_ *)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
