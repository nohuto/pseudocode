/*
 * XREFs of ??$call_save@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180044EDC
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_a46e73cccae2bada27221a08c6dd354b__&___ptr64_wil::cloud_store_save_result_::Run @ 0x180046840 (wil--details--functor_wrapper_other__lambda_a46e73cccae2bada27221a08c6dd354b__-___ptr64_wil--clo.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$marshal@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@@Z @ 0x180045410 (--$marshal@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@CA-AV-$com_p.c)
 *     ?convert_cloud_store_save_options@cloud_store@wil@@CA?AW4SaveOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_save_options@2@@Z @ 0x180046E74 (-convert_cloud_store_save_options@cloud_store@wil@@CA-AW4SaveOptions@Cloud@Storage@Internal@Wind.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x180047000 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z @ 0x180114504 (--0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x18011A918 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 */

// Hidden C++ exception states: #wind=9
wil::cloud_store_save_result *__fastcall wil::cloud_store::call_save<Windows::Data::LunarCalendar>(
        __int64 a1,
        wil::cloud_store_save_result *a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  const WCHAR *v9; // r14
  int v10; // r15d
  const WCHAR **v11; // rax
  char v12; // bl
  __int64 v13; // rax
  const WCHAR *v14; // rax
  const WCHAR *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // r13
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // r8
  int v22; // eax
  const WCHAR *v24; // [rsp+70h] [rbp-90h] BYREF
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v25; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v26; // [rsp+80h] [rbp-80h] BYREF
  const WCHAR *v27; // [rsp+88h] [rbp-78h] BYREF
  __int64 v28; // [rsp+90h] [rbp-70h]
  const WCHAR *v29; // [rsp+98h] [rbp-68h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-60h]
  _QWORD v31[2]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v32[24]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v33; // [rsp+D0h] [rbp-30h]
  _BYTE v34[24]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v35; // [rsp+F0h] [rbp-10h]
  _BYTE v36[24]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v37; // [rsp+110h] [rbp+10h]
  _BYTE v38[24]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v39; // [rsp+130h] [rbp+30h]
  void *v40[4]; // [rsp+138h] [rbp+38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v31[1] = -2LL;
  v28 = a1;
  v9 = 0LL;
  LODWORD(v24) = 0;
  v10 = wil::cloud_store::convert_cloud_store_save_options(a6);
  if ( *(_BYTE *)(a4 + 25) || !*(_QWORD *)(a4 + 16) )
    v10 |= 8u;
  if ( (a6 & 8) != 0 )
  {
    v24 = 0LL;
    v11 = &v24;
    v12 = 1;
  }
  else
  {
    v11 = (const WCHAR **)wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::LunarCalendar>>(&v26, a4);
    v12 = 2;
    v9 = *v11;
  }
  *v11 = 0LL;
  v31[0] = v9;
  if ( (v12 & 2) != 0 )
  {
    v12 &= ~2u;
    wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v26);
  }
  if ( (v12 & 1) != 0 )
    wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v24);
  v25 = 0LL;
  v13 = wil::cloud_store::widen_string(v40);
  if ( *(_QWORD *)(v13 + 24) >= 8uLL )
    v13 = *(_QWORD *)v13;
  v26 = (const WCHAR *)v13;
  v14 = a3 + 32;
  if ( *((_QWORD *)a3 + 11) >= 8uLL )
    v14 = *(const WCHAR **)v14;
  v24 = v14;
  v15 = a3 + 16;
  if ( *((_QWORD *)a3 + 7) >= 8uLL )
    v15 = *(const WCHAR **)v15;
  v29 = v15;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v27 = a3;
  v30 = *(_QWORD *)wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)v28);
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v38, &v26);
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v36, &v24);
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v34, &v29);
  v27 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v32, &v27);
  v19 = v25;
  v25 = 0LL;
  if ( v19 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *))(*(_QWORD *)v19 + 16LL))(v19);
  v20 = *(__int64 **)(v28 + 24);
  if ( v20 )
    v21 = *v20;
  else
    v21 = 0LL;
  v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64, const WCHAR *, int, _QWORD, struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult **))(*(_QWORD *)v30 + 88LL))(
          v30,
          *(unsigned int *)(v28 + 16),
          v21,
          *((_QWORD *)v27 + 3),
          *(_QWORD *)(v18 + 24),
          *(_QWORD *)(v17 + 24),
          *(_QWORD *)(a4 + 16),
          a5,
          v9,
          v10,
          *(_QWORD *)(v16 + 24),
          &v25);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1214LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v22);
    __debugbreak();
  }
  v33 = 0LL;
  v35 = 0LL;
  v37 = 0LL;
  v39 = 0LL;
  std::wstring::~wstring(v40);
  wil::cloud_store_save_result::cloud_store_save_result(a2, v25);
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v25);
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(v31);
  return a2;
}
