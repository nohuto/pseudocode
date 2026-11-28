/*
 * XREFs of wil::details::functor_wrapper_other__lambda_a6a77821d949a0a2b5f7c05532d6e8b2__&___ptr64_wil::cloud_store_data_Windows::Data::LunarCalendar___::Run @ 0x1800468E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180044C98 (--$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_data@ULunarCale.c)
 *     ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800458BC (--$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AUvalid.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180045F48 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ??4?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180114F6C (--4-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other__lambda_a6a77821d949a0a2b5f7c05532d6e8b2______ptr64_wil::cloud_store_data_Windows::Data::LunarCalendar___::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  _BYTE v7[16]; // [rsp+38h] [rbp-A0h] BYREF
  _BYTE v8[24]; // [rsp+48h] [rbp-90h] BYREF
  void *v9[12]; // [rsp+60h] [rbp-78h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::LunarCalendar>(
    v9,
    **(_QWORD **)(v5 + 16),
    a3,
    a4);
  wil::cloud_store::call_load<Windows::Data::LunarCalendar>(*(_QWORD *)v5, (__int64)v7, v9, **(_DWORD **)(v5 + 8));
  wil::cloud_store::validated_data_reference::~validated_data_reference(v9);
  wil::cloud_store_data<Windows::Data::LunarCalendar>::operator=(*(_QWORD *)(a1 + 16), v7);
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(v8);
  return 0LL;
}
