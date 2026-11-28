/*
 * XREFs of ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800789F4
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_2a612656ae7d72389a5d6b12efbb124f__&_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::Run @ 0x18007C060 (wil--details--functor_wrapper_other__lambda_2a612656ae7d72389a5d6b12efbb124f__-_wil--cloud_store.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011AF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180031ED8 (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ?convert_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x180036DD8 (-convert_cloud_store_load_options@cloud_store@wil@@CA-AW4LoadOptions@Cloud@Storage@Internal@Wind.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x180037090 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180079D30 (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800D71C0 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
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
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // r12
  unsigned int v14; // r8d
  HSTRING_HEADER *v15; // r13
  unsigned int v16; // r8d
  HSTRING_HEADER *v17; // rbx
  unsigned int v18; // r8d
  __int64 v19; // rdx
  HSTRING_HEADER *v20; // rsi
  __int64 v21; // r8
  const char *v22; // r9
  PVOID Reserved1; // r12
  PVOID v24; // r13
  __int64 *v25; // rax
  __int64 v26; // rsi
  __int64 v27; // rbx
  int options; // eax
  int v29; // eax
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  int v32[2]; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v33; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v34; // [rsp+68h] [rbp-98h]
  const WCHAR *v35; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v36[2]; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER v37; // [rsp+88h] [rbp-78h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-60h]
  HSTRING_HEADER v39; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v40; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER v41; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v42; // [rsp+E0h] [rbp-20h]
  HSTRING_HEADER v43; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v44; // [rsp+100h] [rbp+0h]
  void *v45[4]; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v36[1] = (const WCHAR *)-2LL;
  *(_QWORD *)v32 = a2;
  v31 = 0LL;
  v9 = (const WCHAR *)wil::cloud_store::widen_string(v45, a5);
  if ( *((_QWORD *)v9 + 3) >= 8uLL )
    v9 = *(const WCHAR **)v9;
  v35 = v9;
  v10 = (const WCHAR *)(a3 + 8);
  if ( a3[11] >= 8uLL )
    v10 = *(const WCHAR **)v10;
  v36[0] = v10;
  v11 = (const WCHAR *)(a3 + 4);
  if ( a3[7] >= 8uLL )
    v11 = *(const WCHAR **)v11;
  v33 = v11;
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  *(_QWORD *)v32 = a3;
  v34 = *(__int64 **)wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v43, &v35, v12);
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, v36, v14);
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, &v33, v16);
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)v32, v18);
  v31 = 0LL;
  Reserved1 = v13[1].Reserved.Reserved1;
  v24 = v15[1].Reserved.Reserved1;
  *(_QWORD *)v32 = v17[1].Reserved.Reserved1;
  v33 = (const WCHAR *)v20[1].Reserved.Reserved1;
  v25 = *(__int64 **)(a1 + 24);
  if ( v25 )
    v26 = *v25;
  else
    v26 = 0LL;
  v27 = *v34;
  options = wil::cloud_store::convert_cloud_store_load_options(a4, v19, v21, v22);
  v29 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, const WCHAR *, _QWORD, PVOID, int, PVOID, __int64 *))(v27 + 72))(
          v34,
          *(unsigned int *)(a1 + 16),
          v26,
          v33,
          *(_QWORD *)v32,
          v24,
          options,
          Reserved1,
          &v31);
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1180LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v29);
    __debugbreak();
  }
  v38 = 0LL;
  v40 = 0LL;
  v42 = 0LL;
  v44 = 0LL;
  std::wstring::~wstring(v45);
  wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettingsCache>(a2, v31, a4);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(&v31);
  return a2;
}
