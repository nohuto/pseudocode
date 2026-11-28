/*
 * XREFs of ??$load_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z @ 0x180079A1C
 * Callers:
 *     ?BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801D3EFC (-BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAA.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18000BB20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18000CDF0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180079B3C (--$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::load_async<Windows::Data::Input::RadialControllerSettings>(
        struct wil::cloud_store *a1,
        __int64 a2)
{
  __int64 v5[4]; // [rsp+40h] [rbp-38h] BYREF

  std::string::string((void **)v5, MultiByteStr);
  wil::cloud_store::load_async_internal<Windows::Data::Input::RadialControllerSettings>(a1, (__int64)v5);
  std::string::~string((__int64)v5);
  return a2;
}
