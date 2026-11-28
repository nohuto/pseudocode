/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher____Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs_____::_)(Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher___Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____lambda_f6fc946f27ca500702f025c367de60cd___1_Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs___::_scalar_deleting_destructor_ @ 0x1802903A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018C09C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher____Windows::Foundation::Internal::AggregateType_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs_____::___Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher___Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____lambda_f6fc946f27ca500702f025c367de60cd___1_Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher___Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs___::_scalar_deleting_destructor_(
        __int64 a1,
        _BOOL8 a2)
{
  bool v2; // si
  HMODULE v4; // rcx
  _BOOL8 v5; // rdx

  v2 = a2;
  v4 = *(HMODULE *)(a1 + 48);
  if ( v4 )
    FreeLibrary(v4);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)(a1 + 16),
    a2);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)(a1 + 16),
    v5);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( v2 )
    operator delete((void *)a1);
  return a1;
}
