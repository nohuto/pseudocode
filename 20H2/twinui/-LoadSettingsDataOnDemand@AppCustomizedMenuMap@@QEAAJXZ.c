/*
 * XREFs of ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x18025D8D4
 * Callers:
 *     ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ @ 0x18026693C (-LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180047B40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180066D68 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180066FB8 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B7A64 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B7B98 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x1800C4714 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x18016E84C (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 *     ?_Reset@?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z @ 0x1802010F0 (-_Reset@-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z.c)
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x1802588C8 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 *     ??_G?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@QEAAPEAXI@Z @ 0x18025BBEC (--_G-$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreD.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall AppCustomizedMenuMap::LoadSettingsDataOnDemand(AppCustomizedMenuMap *this)
{
  _QWORD *v2; // rax
  __int64 v3; // r9
  HMODULE v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 **v7; // rdi
  __int64 *v8; // rbx
  __int64 *v9; // rcx
  __int64 *v11; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE *v12; // [rsp+58h] [rbp-B0h]
  __int64 v13; // [rsp+60h] [rbp-A8h]
  WCHAR *v14; // [rsp+68h] [rbp-A0h]
  WCHAR v15[12]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v16; // [rsp+88h] [rbp-80h]
  _BYTE v17[8]; // [rsp+90h] [rbp-78h] BYREF
  std::_Ref_count_base *v18; // [rsp+98h] [rbp-70h]
  std::_Ref_count_base *v19; // [rsp+B0h] [rbp-58h]
  _BYTE v20[24]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD *v21; // [rsp+D0h] [rbp-38h]
  int v22; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-28h]
  void *v24[4]; // [rsp+E8h] [rbp-20h] BYREF

  v13 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0xFBu,
    "AppCustomizedMenuMap::Initialize");
  wil::cloud_store::cloud_store((__int64)v17);
  v12 = v20;
  v22 = 268435463;
  v23 = -1LL;
  std::string::string(v24, &byte_180489D77);
  v21 = 0LL;
  v2 = operator new(0x20uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *v2 = off_1804473B0;
  v2[1] = this;
  v2[2] = v17;
  v21 = v2;
  v12 = v20;
  v14 = v15;
  v16 = 0LL;
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    (__int64)v15,
    (__int64)v20);
  v4 = wil::cloud_store::subscribe_internal<Windows::Data::Input::RadialControllerSettings>(
         (__int64)v17,
         (HMODULE)&v11,
         (__int64)&v22,
         v3,
         v15);
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v20,
    v5);
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v20,
    v6);
  v7 = (__int64 **)((char *)this + 208);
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
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  return 0LL;
}
