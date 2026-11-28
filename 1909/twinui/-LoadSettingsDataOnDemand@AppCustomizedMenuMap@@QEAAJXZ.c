/*
 * XREFs of ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x180290F10
 * Callers:
 *     ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ @ 0x180280190 (-LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180057614 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x1800577BC (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B0F68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018ADDC (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x18028BF8C (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@@Z @ 0x18028D1E4 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ??_G?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@QEAAPEAXI@Z @ 0x18028F24C (--_G-$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreD.c)
 *     ?_Reset@?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@IEAAXAEBV12@@Z @ 0x180295FE4 (-_Reset@-$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall AppCustomizedMenuMap::LoadSettingsDataOnDemand(AppCustomizedMenuMap *this)
{
  char *v2; // rax
  __int64 v3; // r9
  HMODULE v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 **v7; // rdi
  __int64 *v8; // rbx
  __int64 *v9; // rcx
  __int64 *v11; // [rsp+40h] [rbp-71h] BYREF
  _BYTE *v12; // [rsp+48h] [rbp-69h]
  __int128 v13; // [rsp+50h] [rbp-61h]
  _BYTE v14[24]; // [rsp+60h] [rbp-51h] BYREF
  char *v15; // [rsp+78h] [rbp-39h]
  __int64 v16; // [rsp+80h] [rbp-31h]
  WCHAR v17[12]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v18; // [rsp+A0h] [rbp-11h]
  char *v19; // [rsp+A8h] [rbp-9h] BYREF
  std::_Ref_count_base *v20; // [rsp+B0h] [rbp-1h]
  std::_Ref_count_base *v21; // [rsp+C8h] [rbp+17h]
  int v22; // [rsp+D0h] [rbp+1Fh] BYREF
  __int64 v23; // [rsp+D8h] [rbp+27h]
  void *v24[4]; // [rsp+E0h] [rbp+2Fh] BYREF

  v16 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0xFBu,
    "AppCustomizedMenuMap::Initialize");
  wil::cloud_store::cloud_store(&v19);
  v12 = v14;
  v22 = 268435463;
  v23 = -1LL;
  std::string::string(v24, &byte_1804C1C67);
  *(_QWORD *)&v13 = this;
  *((_QWORD *)&v13 + 1) = &v19;
  v15 = 0LL;
  v2 = (char *)operator new(0x20uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *(_QWORD *)v2 = off_18047AFD8;
  *(_OWORD *)(v2 + 8) = v13;
  v15 = v2;
  v12 = v14;
  *(_QWORD *)&v13 = v17;
  v18 = 0LL;
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    v17,
    v14);
  v4 = wil::cloud_store::subscribe_internal<Windows::Data::Input::RadialControllerSettings>(
         (__int64)&v19,
         (HMODULE)&v11,
         (__int64)&v22,
         v3,
         v17);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v14,
    v5);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v14,
    v6);
  v7 = (__int64 **)((char *)this + 200);
  if ( v7 != (__int64 **)v4 )
  {
    v8 = *(__int64 **)v4;
    *(_QWORD *)v4 = 0LL;
    v9 = *v7;
    if ( v8 != *v7 )
    {
      if ( v9 )
        wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::`scalar deleting destructor'(v9);
      *v7 = v8;
    }
  }
  if ( v11 )
    wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::`scalar deleting destructor'(v11);
  std::string::_Tidy(v24, 1, 0LL);
  if ( v21 )
    std::_Ref_count_base::_Decref(v21);
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  return 0LL;
}
