/*
 * XREFs of wil::details::functor_wrapper_other__lambda_7ca62504c9fb69810a5c1fe6fd510311__&___ptr64_wil::cloud_store_save_result_::Run @ 0x180065D40
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18006330C (--$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x180105210 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other__lambda_7ca62504c9fb69810a5c1fe6fd510311______ptr64_wil::cloud_store_save_result_::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v6; // [rsp+60h] [rbp+8h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  wil::details::runtime_init_wrapper::runtime_init_wrapper(&v6);
  wil::cloud_store::call_save<Windows::Data::Input::RadialControllerSettingsCache>(
    v2,
    (wil::cloud_store_save_result *)&v7,
    v2 + 40,
    v2 + 136,
    *(_QWORD *)(v2 + 176),
    *(_DWORD *)(v2 + 184),
    (_QWORD *)(v2 + 192));
  RoUninitialize(v4, v3);
  **(_QWORD **)(a1 + 16) = v7;
  return 0LL;
}
