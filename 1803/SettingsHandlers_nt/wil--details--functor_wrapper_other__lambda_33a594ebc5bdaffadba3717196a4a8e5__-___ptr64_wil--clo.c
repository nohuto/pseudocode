/*
 * XREFs of wil::details::functor_wrapper_other__lambda_33a594ebc5bdaffadba3717196a4a8e5__&___ptr64_wil::cloud_store_save_result_::Run @ 0x180065B20
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180063008 (--$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_.c)
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x180105210 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other__lambda_33a594ebc5bdaffadba3717196a4a8e5______ptr64_wil::cloud_store_save_result_::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v6; // [rsp+60h] [rbp+8h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  wil::details::runtime_init_wrapper::runtime_init_wrapper(&v6);
  wil::cloud_store::call_save<Windows::Data::Input::RadialControllerSettings>(
    v2,
    (wil::cloud_store_save_result *)&v7,
    v2 + 40,
    v2 + 136,
    *(_QWORD *)(v2 + 280),
    *(_DWORD *)(v2 + 288),
    (_QWORD *)(v2 + 296));
  RoUninitialize(v4, v3);
  **(_QWORD **)(a1 + 16) = v7;
  return 0LL;
}
