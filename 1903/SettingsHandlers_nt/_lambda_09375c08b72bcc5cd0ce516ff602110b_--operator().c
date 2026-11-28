/*
 * XREFs of _lambda_09375c08b72bcc5cd0ce516ff602110b_::operator() @ 0x18005E9E4
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_a6a77821d949a0a2b5f7c05532d6e8b2__&_wil::cloud_store_data_Windows::Data::LunarCalendar___::Run @ 0x18005F000 (wil--details--functor_wrapper_other__lambda_a6a77821d949a0a2b5f7c05532d6e8b2__-_wil--cloud_store.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18003223C (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18005DA6C (--$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_data@ULunarCale.c)
 *     ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18005E5C4 (--$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AUvalid.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_09375c08b72bcc5cd0ce516ff602110b_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void *v7[12]; // [rsp+40h] [rbp-78h] BYREF

  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::LunarCalendar>(
    v7,
    **(_QWORD **)(a1 + 16),
    a3,
    a4);
  wil::cloud_store::call_load<Windows::Data::LunarCalendar>(
    *(_QWORD *)a1,
    a2,
    v7,
    **(_DWORD **)(a1 + 8),
    (_QWORD *)(a1 + 24));
  wil::cloud_store::validated_data_reference::~validated_data_reference(v7);
  return a2;
}
