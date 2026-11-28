/*
 * XREFs of ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x180292130
 * Callers:
 *     ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ @ 0x1802813B0 (-LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18007B778 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18007B920 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018C09C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x18028D1AC (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@@Z @ 0x18028E404 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ??_G?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@QEAAPEAXI@Z @ 0x18029046C (--_G-$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreD.c)
 *     ?_Reset@?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@IEAAXAEBV12@@Z @ 0x180297204 (-_Reset@-$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall AppCustomizedMenuMap::LoadSettingsDataOnDemand(AppCustomizedMenuMap *this)
{
  Windows::Internal::Storage::Cloud::PartitionKind v2; // edx
  const wchar_t *v3; // r8
  const wchar_t *v4; // r9
  char *v5; // rax
  const Windows::Data::Platform::ItemReference<Windows::Data::Input::RadialControllerSettings> *v6; // r9
  HINSTANCE__ *v7; // rsi
  _BOOL8 v8; // rdx
  _BOOL8 v9; // rdx
  std::unique_ptr<wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> const ,std::default_delete<wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> const > > *p_settingsWatcher; // rdi
  const wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> *v11; // rbx
  wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> *Myptr; // rcx
  wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> *v14; // [rsp+40h] [rbp-71h] BYREF
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *p_Right; // [rsp+48h] [rbp-69h]
  __int128 v16; // [rsp+50h] [rbp-61h]
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> _Right; // [rsp+60h] [rbp-51h] BYREF
  __int64 v18; // [rsp+80h] [rbp-31h]
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> v19; // [rsp+88h] [rbp-29h] BYREF
  wil::cloud_store v20; // [rsp+A8h] [rbp-9h] BYREF
  wil::cloud_store_subscription_parameters v21; // [rsp+D0h] [rbp+1Fh] BYREF

  v18 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0xFBu,
    "AppCustomizedMenuMap::Initialize");
  wil::cloud_store::cloud_store(&v20, v2, v3, v4);
  p_Right = &_Right;
  v21.m_kindsToNotify = all;
  v21.m_bookmark = -1LL;
  std::string::string((std::string *)&v21.m_correlationVector, &byte_1804C6CA7);
  *(_QWORD *)&v16 = this;
  *((_QWORD *)&v16 + 1) = &v20;
  _Right._Impl = 0LL;
  v5 = (char *)operator new(0x20uLL);
  if ( !v5 )
    std::_Xbad_alloc();
  *(_QWORD *)v5 = std::_Func_impl_std::_Callable_obj__lambda_5bfda6874bc41b40436779ddb0d98d7b__0__std::allocator_std::_Func_class_void_wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings____std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings____std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_vftable_;
  *(_OWORD *)(v5 + 8) = v16;
  _Right._Impl = (std::_Func_base<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)v5;
  p_Right = &_Right;
  *(_QWORD *)&v16 = &v19;
  v19._Impl = 0LL;
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    &v19,
    &_Right);
  v7 = wil::cloud_store::subscribe_internal<Windows::Data::Input::RadialControllerSettings>(
         &v20,
         (HINSTANCE__ *)&v14,
         &v21,
         v6,
         (std::function<void __cdecl(wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)> *)&v19);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&_Right,
    v8);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&_Right,
    v9);
  p_settingsWatcher = &this->_settingsWatcher;
  if ( p_settingsWatcher != (std::unique_ptr<wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> const ,std::default_delete<wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> const > > *)v7 )
  {
    v11 = *(const wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs> **)v7;
    *(_QWORD *)v7 = 0LL;
    Myptr = p_settingsWatcher->_Myptr;
    if ( v11 != p_settingsWatcher->_Myptr )
    {
      if ( Myptr )
        wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::`scalar deleting destructor'(Myptr);
      p_settingsWatcher->_Myptr = v11;
    }
  }
  if ( v14 )
    wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::`scalar deleting destructor'(v14);
  std::string::_Tidy((std::string *)&v21.m_correlationVector, 1, 0LL);
  if ( v20.m_partitionId.m_ptr._Rep )
    std::_Ref_count_base::_Decref(v20.m_partitionId.m_ptr._Rep);
  if ( v20.m_sharedState._Rep )
    std::_Ref_count_base::_Decref(v20.m_sharedState._Rep);
  return 0LL;
}
