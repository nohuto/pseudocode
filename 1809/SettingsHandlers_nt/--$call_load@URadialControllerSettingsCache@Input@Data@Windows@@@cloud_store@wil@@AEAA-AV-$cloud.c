/*
 * XREFs of ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180062A00
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_2a612656ae7d72389a5d6b12efbb124f__&___ptr64_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::Run @ 0x1800657F0 (wil--details--functor_wrapper_other__lambda_2a612656ae7d72389a5d6b12efbb124f__-___ptr64_wil--clo.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?convert_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x180046E30 (-convert_cloud_store_load_options@cloud_store@wil@@CA-AW4LoadOptions@Cloud@Storage@Internal@Wind.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x180047000 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180063D20 (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x18011A918 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall wil::cloud_store::call_load<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned int a4,
        _QWORD *a5)
{
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  const WCHAR *v11; // rax
  __int64 v12; // r12
  __int64 v13; // r13
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // r12
  __int64 v20; // r13
  __int64 *v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rbx
  int options; // eax
  int v25; // eax
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v28; // [rsp+58h] [rbp-A8h] BYREF
  int v29[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v30; // [rsp+68h] [rbp-98h]
  const WCHAR *v31; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v32[2]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v33[24]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-60h]
  _BYTE v35[24]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-40h]
  _BYTE v37[24]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v38; // [rsp+E0h] [rbp-20h]
  _BYTE v39[24]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v40; // [rsp+100h] [rbp+0h]
  void *v41[4]; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v32[1] = (const WCHAR *)-2LL;
  v27 = 0LL;
  v9 = (const WCHAR *)wil::cloud_store::widen_string(v41, a5);
  if ( *((_QWORD *)v9 + 3) >= 8uLL )
    v9 = *(const WCHAR **)v9;
  v31 = v9;
  v10 = (const WCHAR *)(a3 + 8);
  if ( a3[11] >= 8uLL )
    v10 = *(const WCHAR **)v10;
  v32[0] = v10;
  v11 = (const WCHAR *)(a3 + 4);
  if ( a3[7] >= 8uLL )
    v11 = *(const WCHAR **)v11;
  v28 = v11;
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  *(_QWORD *)v29 = a3;
  v30 = *(__int64 **)wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v39, &v31);
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v37, v32);
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v35, &v28);
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v33, (const WCHAR **)v29);
  v27 = 0LL;
  v19 = *(_QWORD *)(v12 + 24);
  v20 = *(_QWORD *)(v13 + 24);
  *(_QWORD *)v29 = *(_QWORD *)(v14 + 24);
  v28 = *(const WCHAR **)(v16 + 24);
  v21 = *(__int64 **)(a1 + 24);
  if ( v21 )
    v22 = *v21;
  else
    v22 = 0LL;
  v23 = *v30;
  options = wil::cloud_store::convert_cloud_store_load_options(a4, v15, v17, v18);
  v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, const WCHAR *, _QWORD, __int64, int, __int64, __int64 *))(v23 + 72))(
          v30,
          *(unsigned int *)(a1 + 16),
          v22,
          v28,
          *(_QWORD *)v29,
          v20,
          options,
          v19,
          &v27);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1154LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v25);
    __debugbreak();
  }
  v34 = 0LL;
  v36 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  std::wstring::~wstring(v41);
  wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettingsCache>(a2, v27, a4);
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>(&v27);
  return a2;
}
