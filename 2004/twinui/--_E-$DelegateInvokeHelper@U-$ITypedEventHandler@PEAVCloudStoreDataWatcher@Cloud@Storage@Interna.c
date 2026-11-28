/*
 * XREFs of ??_E?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAVCloudStoreDataChangedEventArgs@2345@@Foundation@Windows@@V_lambda_5a6e09720a77e16e18f4303ea0a3b3e3_@@$0?0PEAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PEAUICloudStoreDataChangedEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataWatcher@2345@@Internal@Foundation@Windows@@U?$AggregateType@PEAVCloudStoreDataChangedEventArgs@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@234@@Foundation@Windows@@EAAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@3@PEAUICloudStoreDataChangedEventArgs@5673@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18025AFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x18016C28C (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *>>::*)(Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>,_lambda_5a6e09720a77e16e18f4303ea0a3b3e3_,-1,Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *>::`vector deleting destructor'(
        __int64 a1,
        __int64 a2)
{
  char v2; // si
  HMODULE v4; // rcx
  __int64 v5; // rdx

  v2 = a2;
  v4 = *(HMODULE *)(a1 + 48);
  if ( v4 )
    FreeLibrary(v4);
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    a1 + 16,
    a2);
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    a1 + 16,
    v5);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (v2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
