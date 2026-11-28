/*
 * XREFs of ??$call_load@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180030CA0
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_390057d59b9cd822e51db7ac4e667149__&_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::Run @ 0x180035840 (wil--details--functor_wrapper_other__lambda_390057d59b9cd822e51db7ac4e667149__-_wil--cloud_store.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011BA0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800317E8 (--$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18003314C (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ?convert_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x1800375D8 (-convert_cloud_store_load_options@cloud_store@wil@@CA-AW4LoadOptions@Cloud@Storage@Internal@Wind.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x1800377FC (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800D85F0 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall wil::cloud_store::call_load<Windows::Data::BlueLightReduction::BlueLightReductionState>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned int a4)
{
  __int64 v8; // rax
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  unsigned int v11; // r8d
  HSTRING_HEADER *v12; // r12
  unsigned int v13; // r8d
  HSTRING_HEADER *v14; // r13
  unsigned int v15; // r8d
  HSTRING_HEADER *v16; // rbx
  unsigned int v17; // r8d
  HSTRING_HEADER *v18; // rsi
  PVOID Reserved1; // r12
  PVOID v20; // r13
  __int64 *v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rbx
  int options; // eax
  int v25; // eax
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  int v28[2]; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v30; // [rsp+68h] [rbp-98h]
  const WCHAR *v31; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v32[2]; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER v33; // [rsp+88h] [rbp-78h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-60h]
  HSTRING_HEADER v35; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER v37; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v38; // [rsp+E0h] [rbp-20h]
  HSTRING_HEADER v39; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v40; // [rsp+100h] [rbp+0h]
  void *v41[4]; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v32[1] = (const WCHAR *)-2LL;
  *(_QWORD *)v28 = a2;
  v27 = 0LL;
  v8 = wil::cloud_store::widen_string(v41);
  if ( *(_QWORD *)(v8 + 24) >= 8uLL )
    v8 = *(_QWORD *)v8;
  v31 = (const WCHAR *)v8;
  v9 = (const WCHAR *)(a3 + 8);
  if ( a3[11] >= 8uLL )
    v9 = *(const WCHAR **)v9;
  v32[0] = v9;
  v10 = (const WCHAR *)(a3 + 4);
  if ( a3[7] >= 8uLL )
    v10 = *(const WCHAR **)v10;
  v29 = v10;
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  *(_QWORD *)v28 = a3;
  v30 = *(__int64 **)wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, &v31, v11);
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, v32, v13);
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, &v29, v15);
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)v28, v17);
  v27 = 0LL;
  Reserved1 = v12[1].Reserved.Reserved1;
  v20 = v14[1].Reserved.Reserved1;
  *(_QWORD *)v28 = v16[1].Reserved.Reserved1;
  v29 = (const WCHAR *)v18[1].Reserved.Reserved1;
  v21 = *(__int64 **)(a1 + 24);
  if ( v21 )
    v22 = *v21;
  else
    v22 = 0LL;
  v23 = *v30;
  options = wil::cloud_store::convert_cloud_store_load_options(a4);
  v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, const WCHAR *, _QWORD, PVOID, int, PVOID, __int64 *))(v23 + 72))(
          v30,
          *(unsigned int *)(a1 + 16),
          v22,
          v29,
          *(_QWORD *)v28,
          v20,
          options,
          Reserved1,
          &v27);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1180LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v25);
    __debugbreak();
  }
  v34 = 0LL;
  v36 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  std::wstring::~wstring(v41);
  wil::cloud_store::unmarshal<Windows::Data::BlueLightReduction::BlueLightReductionState>(a2, v27, a4);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v27);
  return a2;
}
