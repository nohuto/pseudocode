/*
 * XREFs of wil::details::functor_wrapper_other__lambda_a46e73cccae2bada27221a08c6dd354b__&_wil::cloud_store_save_result_::Run @ 0x18005EF60
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_save@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18005DCB4 (--$call_save@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store_save_result@1@AEB.c)
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800D193C (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other__lambda_a46e73cccae2bada27221a08c6dd354b____wil::cloud_store_save_result_::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v6; // [rsp+60h] [rbp+8h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  wil::details::runtime_init_wrapper::runtime_init_wrapper(&v6);
  wil::cloud_store::call_save<Windows::Data::LunarCalendar>(
    v2,
    (wil::cloud_store_save_result *)&v7,
    (__int64 *)(v2 + 40),
    v2 + 136,
    *(_QWORD *)(v2 + 168),
    *(_DWORD *)(v2 + 176),
    (_QWORD *)(v2 + 184));
  RoUninitialize(v4, v3);
  **(_QWORD **)(a1 + 16) = v7;
  return 0LL;
}
