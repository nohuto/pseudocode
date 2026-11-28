/*
 * XREFs of ??$call_load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180044C98
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_a6a77821d949a0a2b5f7c05532d6e8b2__&___ptr64_wil::cloud_store_data_Windows::Data::LunarCalendar___::Run @ 0x1800468E0 (wil--details--functor_wrapper_other__lambda_a6a77821d949a0a2b5f7c05532d6e8b2__-___ptr64_wil--clo.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180045628 (--$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@ULunarCalend.c)
 *     ?convert_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x180046E30 (-convert_cloud_store_load_options@cloud_store@wil@@CA-AW4LoadOptions@Cloud@Storage@Internal@Wind.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x180047000 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x18011A918 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall wil::cloud_store::call_load<Windows::Data::LunarCalendar>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned int a4)
{
  __int64 v8; // rax
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // r12
  __int64 v16; // r13
  __int64 *v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rbx
  int options; // eax
  int v21; // eax
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v24; // [rsp+58h] [rbp-A8h] BYREF
  int v25[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v26; // [rsp+68h] [rbp-98h]
  const WCHAR *v27; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v28[2]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v29[24]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-60h]
  _BYTE v31[24]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-40h]
  _BYTE v33[24]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v34; // [rsp+E0h] [rbp-20h]
  _BYTE v35[24]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v36; // [rsp+100h] [rbp+0h]
  void *v37[4]; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v28[1] = (const WCHAR *)-2LL;
  v23 = 0LL;
  v8 = wil::cloud_store::widen_string(v37);
  if ( *(_QWORD *)(v8 + 24) >= 8uLL )
    v8 = *(_QWORD *)v8;
  v27 = (const WCHAR *)v8;
  v9 = (const WCHAR *)(a3 + 8);
  if ( a3[11] >= 8uLL )
    v9 = *(const WCHAR **)v9;
  v28[0] = v9;
  v10 = (const WCHAR *)(a3 + 4);
  if ( a3[7] >= 8uLL )
    v10 = *(const WCHAR **)v10;
  v24 = v10;
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  *(_QWORD *)v25 = a3;
  v26 = *(__int64 **)wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v35, &v27);
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v33, v28);
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v31, &v24);
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v29, (const WCHAR **)v25);
  v23 = 0LL;
  v15 = *(_QWORD *)(v11 + 24);
  v16 = *(_QWORD *)(v12 + 24);
  *(_QWORD *)v25 = *(_QWORD *)(v13 + 24);
  v24 = *(const WCHAR **)(v14 + 24);
  v17 = *(__int64 **)(a1 + 24);
  if ( v17 )
    v18 = *v17;
  else
    v18 = 0LL;
  v19 = *v26;
  options = wil::cloud_store::convert_cloud_store_load_options(a4);
  v21 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, const WCHAR *, _QWORD, __int64, int, __int64, __int64 *))(v19 + 72))(
          v26,
          *(unsigned int *)(a1 + 16),
          v18,
          v24,
          *(_QWORD *)v25,
          v16,
          options,
          v15,
          &v23);
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1154LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v21);
    __debugbreak();
  }
  v30 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  std::wstring::~wstring(v37);
  wil::cloud_store::unmarshal<Windows::Data::LunarCalendar>(a2, v23, a4);
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v23);
  return a2;
}
