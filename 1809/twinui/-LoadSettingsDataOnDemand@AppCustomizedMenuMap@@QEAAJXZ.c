/*
 * XREFs of ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x1802750AC
 * Callers:
 *     ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ @ 0x18026433C (-LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180038B94 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180038D3C (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009D56C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x18016D530 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x18026FD20 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@@Z @ 0x180270FAC (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ??_G?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@QEAAPEAXI@Z @ 0x180272B7C (--_G-$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreD.c)
 *     ?_Reset@?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@IEAAXAEBV12@@Z @ 0x18027A358 (-_Reset@-$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AppCustomizedMenuMap::LoadSettingsDataOnDemand(AppCustomizedMenuMap *this)
{
  char *v2; // rax
  __int64 v3; // r9
  __int64 *v4; // rsi
  __int64 v5; // rdi
  __int64 *v6; // rbx
  __int64 *v7; // rcx
  WCHAR *v9; // [rsp+38h] [rbp-69h] BYREF
  __int128 v10; // [rsp+40h] [rbp-61h]
  _BYTE v11[24]; // [rsp+50h] [rbp-51h] BYREF
  char *v12; // [rsp+68h] [rbp-39h]
  __int64 v13; // [rsp+70h] [rbp-31h]
  WCHAR v14[12]; // [rsp+78h] [rbp-29h] BYREF
  __int64 v15; // [rsp+90h] [rbp-11h]
  char *v16; // [rsp+98h] [rbp-9h] BYREF
  std::_Ref_count_base *v17; // [rsp+A0h] [rbp-1h]
  std::_Ref_count_base *v18; // [rsp+B8h] [rbp+17h]
  int v19; // [rsp+C0h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+C8h] [rbp+27h]
  void *v21[4]; // [rsp+D0h] [rbp+2Fh] BYREF

  v13 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0xFEu,
    "AppCustomizedMenuMap::Initialize");
  wil::cloud_store::cloud_store(&v16);
  v9 = (WCHAR *)v11;
  v19 = 268435463;
  v20 = -1LL;
  std::string::string(v21, word_1804A8493);
  *(_QWORD *)&v10 = this;
  *((_QWORD *)&v10 + 1) = &v16;
  v12 = 0LL;
  v2 = (char *)operator new(0x20uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *(_QWORD *)v2 = off_18045EA18;
  *(_OWORD *)(v2 + 8) = v10;
  v12 = v2;
  *(_QWORD *)&v10 = v11;
  v9 = v14;
  v15 = 0LL;
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    v14,
    v11);
  wil::cloud_store::subscribe_internal<Windows::Data::Input::RadialControllerSettings>(
    (__int64)&v16,
    (__int64 *)&v9,
    (__int64)&v19,
    v3,
    v14);
  std::function<void (void)>::~function<void (void)>((__int64)v11);
  v4 = (__int64 *)((char *)this + 216);
  if ( v4 == (__int64 *)&v9 )
  {
    v6 = (__int64 *)v9;
  }
  else
  {
    v5 = (__int64)v9;
    v6 = 0LL;
    v7 = (__int64 *)*v4;
    if ( v9 == (WCHAR *)*v4 )
      goto LABEL_10;
    if ( v7 )
      wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::`scalar deleting destructor'(v7);
    *v4 = v5;
  }
  if ( v6 )
    wil::details::cloud_store_watcher_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataWatcher,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs>::`scalar deleting destructor'(v6);
LABEL_10:
  std::string::_Tidy(v21, 1, 0LL);
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  return 0LL;
}
