/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher____Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs_____::_)(Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher___Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____lambda_f6fc946f27ca500702f025c367de60cd___1_Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher___Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____lambda_f6fc946f27ca500702f025c367de60cd___1_Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs___ @ 0x18028D9F8
 * Callers:
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x18028D1AC (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018C09C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

void __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher____Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs_____::___Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher___Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____lambda_f6fc946f27ca500702f025c367de60cd___1_Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher___Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____lambda_f6fc946f27ca500702f025c367de60cd___1_Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs___(
        wil::cloud_store::subscribe_internal::__l2::<lambda_f6fc946f27ca500702f025c367de60cd> *callback,
        std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *a2)
{
  void (__fastcall *Impl)(); // rcx
  _BOOL8 v5; // rdx

  callback->typedCallback._Space._Pfn[0] = (void (__fastcall *)())Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  *(_DWORD *)&callback->typedCallback._Space._Alias[12] = 1;
  callback->typedCallback._Space._Pfn[0] = (void (__fastcall *)())Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  callback[1].typedCallback._Space._Pfn[0] = 0LL;
  Impl = (void (__fastcall *)())a2->_Impl;
  if ( Impl )
  {
    if ( (char *)Impl == (char *)a2 )
    {
      callback[1].typedCallback._Space._Pfn[0] = (void (__fastcall *)())(*(__int64 (__fastcall **)(void (__fastcall *)(), char *))(*(_QWORD *)Impl + 8LL))(
                                                                          Impl,
                                                                          &callback->typedCallback._Space._Alias[16]);
      std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        a2,
        v5);
    }
    else
    {
      callback[1].typedCallback._Space._Pfn[0] = Impl;
      a2->_Impl = 0LL;
    }
  }
  callback[1].typedCallback._Space._Pfn[1] = a2[1]._Space._Pfn[0];
  a2[1]._Space._Pfn[0] = 0LL;
  callback->typedCallback._Space._Pfn[0] = (void (__fastcall *)())Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher____Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs_____::___Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher___Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____lambda_f6fc946f27ca500702f025c367de60cd___1_Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs___::_vftable_;
}
