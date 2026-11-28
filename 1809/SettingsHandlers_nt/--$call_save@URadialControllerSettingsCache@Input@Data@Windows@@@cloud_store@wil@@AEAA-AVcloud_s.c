/*
 * XREFs of ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180062F50
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_7ca62504c9fb69810a5c1fe6fd510311__&___ptr64_wil::cloud_store_save_result_::Run @ 0x180065AC0 (wil--details--functor_wrapper_other__lambda_7ca62504c9fb69810a5c1fe6fd510311__-___ptr64_wil--clo.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?convert_cloud_store_save_options@cloud_store@wil@@CA?AW4SaveOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_save_options@2@@Z @ 0x180046E74 (-convert_cloud_store_save_options@cloud_store@wil@@CA-AW4SaveOptions@Cloud@Storage@Internal@Wind.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x180047000 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z @ 0x1800637B4 (--$marshal@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_s.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z @ 0x180114504 (--0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x18011A918 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 */

// Hidden C++ exception states: #wind=9
wil::cloud_store_save_result *__fastcall wil::cloud_store::call_save<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        wil::cloud_store_save_result *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        _QWORD *a7)
{
  __int64 v8; // rdi
  __int64 v10; // r14
  int v11; // r15d
  __int64 *v12; // rax
  char v13; // bl
  const WCHAR *v14; // rax
  const WCHAR *v15; // rax
  const WCHAR *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rdi
  __int64 v19; // r13
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // r8
  int v23; // eax
  const WCHAR *v25; // [rsp+70h] [rbp-90h] BYREF
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v26; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v27; // [rsp+80h] [rbp-80h] BYREF
  const WCHAR *v28; // [rsp+88h] [rbp-78h] BYREF
  __int64 v29; // [rsp+90h] [rbp-70h]
  const WCHAR *v30; // [rsp+98h] [rbp-68h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-60h]
  __int64 v32[2]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v33[24]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v34; // [rsp+D0h] [rbp-30h]
  _BYTE v35[24]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v36; // [rsp+F0h] [rbp-10h]
  _BYTE v37[24]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v38; // [rsp+110h] [rbp+10h]
  _BYTE v39[24]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v40; // [rsp+130h] [rbp+30h]
  void *v41[4]; // [rsp+138h] [rbp+38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v32[1] = -2LL;
  v8 = a3;
  v29 = a1;
  v10 = 0LL;
  LODWORD(v25) = 0;
  v11 = wil::cloud_store::convert_cloud_store_save_options(a6, (__int64)a2, a3, (const char *)a4);
  if ( *(_BYTE *)(a4 + 33) || !*(_QWORD *)(a4 + 24) )
    v11 |= 8u;
  if ( (a6 & 8) != 0 )
  {
    v25 = 0LL;
    v12 = (__int64 *)&v25;
    v13 = 1;
  }
  else
  {
    v12 = (__int64 *)wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
                       &v27,
                       a4);
    v13 = 2;
    v10 = *v12;
  }
  *v12 = 0LL;
  v32[0] = v10;
  if ( (v13 & 2) != 0 )
  {
    v13 &= ~2u;
    wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>((__int64 *)&v27);
  }
  if ( (v13 & 1) != 0 )
    wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>((__int64 *)&v25);
  v26 = 0LL;
  v14 = (const WCHAR *)wil::cloud_store::widen_string(v41, a7);
  if ( *((_QWORD *)v14 + 3) >= 8uLL )
    v14 = *(const WCHAR **)v14;
  v27 = v14;
  v15 = (const WCHAR *)(v8 + 64);
  if ( *(_QWORD *)(v8 + 88) >= 8uLL )
    v15 = *(const WCHAR **)v15;
  v25 = v15;
  v16 = (const WCHAR *)(v8 + 32);
  if ( *(_QWORD *)(v8 + 56) >= 8uLL )
    v16 = *(const WCHAR **)v16;
  v30 = v16;
  if ( *(_QWORD *)(v8 + 24) >= 8uLL )
    v8 = *(_QWORD *)v8;
  v28 = (const WCHAR *)v8;
  v31 = *(_QWORD *)wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)v29);
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v39, &v27);
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v37, &v25);
  v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v35, &v30);
  v28 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v33, &v28);
  v20 = v26;
  v26 = 0LL;
  if ( v20 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *))(*(_QWORD *)v20 + 16LL))(v20);
  v21 = *(__int64 **)(v29 + 24);
  if ( v21 )
    v22 = *v21;
  else
    v22 = 0LL;
  v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64, int, _QWORD, struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult **))(*(_QWORD *)v31 + 88LL))(
          v31,
          *(unsigned int *)(v29 + 16),
          v22,
          *((_QWORD *)v28 + 3),
          *(_QWORD *)(v19 + 24),
          *(_QWORD *)(v18 + 24),
          *(_QWORD *)(a4 + 24),
          a5,
          v10,
          v11,
          *(_QWORD *)(v17 + 24),
          &v26);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1214LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v23);
    __debugbreak();
  }
  v34 = 0LL;
  v36 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  std::wstring::~wstring(v41);
  wil::cloud_store_save_result::cloud_store_save_result(a2, v26);
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>((__int64 *)&v26);
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(v32);
  return a2;
}
