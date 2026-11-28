/*
 * XREFs of ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180079608
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_7ca62504c9fb69810a5c1fe6fd510311__&_wil::cloud_store_save_result_::Run @ 0x18007CA40 (wil--details--functor_wrapper_other__lambda_7ca62504c9fb69810a5c1fe6fd510311__-_wil--cloud_store.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011BA0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18003314C (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x1800377FC (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?convert_cloud_store_save_options@cloud_store@wil@@CA?AW4SaveOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_save_options@2@@Z @ 0x18005F740 (-convert_cloud_store_save_options@cloud_store@wil@@CA-AW4SaveOptions@Cloud@Storage@Internal@Wind.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z @ 0x180079E80 (--$marshal@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_s.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800D85F0 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z @ 0x180137E0C (--0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@.c)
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
  unsigned int v17; // r8d
  HSTRING_HEADER *v18; // rbx
  unsigned int v19; // r8d
  HSTRING_HEADER *v20; // rdi
  unsigned int v21; // r8d
  HSTRING_HEADER *v22; // r13
  unsigned int v23; // r8d
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v24; // rcx
  __int64 *v25; // rax
  __int64 v26; // r8
  int v27; // eax
  const WCHAR *v29; // [rsp+70h] [rbp-90h] BYREF
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v30; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v31; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER *v32; // [rsp+88h] [rbp-78h] BYREF
  __int64 v33; // [rsp+90h] [rbp-70h]
  const WCHAR *v34; // [rsp+98h] [rbp-68h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-60h]
  __int64 v36[2]; // [rsp+A8h] [rbp-58h] BYREF
  HSTRING_HEADER v37; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v38; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER v39; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v40; // [rsp+F0h] [rbp-10h]
  HSTRING_HEADER v41; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v42; // [rsp+110h] [rbp+10h]
  HSTRING_HEADER v43; // [rsp+118h] [rbp+18h] BYREF
  __int64 v44; // [rsp+130h] [rbp+30h]
  void *v45[4]; // [rsp+138h] [rbp+38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v36[1] = -2LL;
  v8 = a3;
  v33 = a1;
  v10 = 0LL;
  LODWORD(v29) = 0;
  v11 = wil::cloud_store::convert_cloud_store_save_options(a6, (__int64)a2, a3, (const char *)a4);
  if ( *(_BYTE *)(a4 + 33) || !*(_QWORD *)(a4 + 24) )
    v11 |= 8u;
  if ( (a6 & 8) != 0 )
  {
    v29 = 0LL;
    v12 = (__int64 *)&v29;
    v13 = 1;
  }
  else
  {
    v12 = (__int64 *)wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
                       &v31,
                       a4);
    v13 = 2;
    v10 = *v12;
  }
  *v12 = 0LL;
  v36[0] = v10;
  if ( (v13 & 2) != 0 )
  {
    v13 &= ~2u;
    wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)&v31);
  }
  if ( (v13 & 1) != 0 )
    wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)&v29);
  v30 = 0LL;
  v14 = (const WCHAR *)wil::cloud_store::widen_string(v45, a7);
  if ( *((_QWORD *)v14 + 3) >= 8uLL )
    v14 = *(const WCHAR **)v14;
  v31 = v14;
  v15 = (const WCHAR *)(v8 + 64);
  if ( *(_QWORD *)(v8 + 88) >= 8uLL )
    v15 = *(const WCHAR **)v15;
  v29 = v15;
  v16 = (const WCHAR *)(v8 + 32);
  if ( *(_QWORD *)(v8 + 56) >= 8uLL )
    v16 = *(const WCHAR **)v16;
  v34 = v16;
  if ( *(_QWORD *)(v8 + 24) >= 8uLL )
    v8 = *(_QWORD *)v8;
  v32 = (HSTRING_HEADER *)v8;
  v35 = *(_QWORD *)wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)v33);
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v43, &v31, v17);
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, &v29, v19);
  v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, &v34, v21);
  v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)&v32, v23);
  v24 = v30;
  v30 = 0LL;
  if ( v24 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *))(*(_QWORD *)v24 + 16LL))(v24);
  v25 = *(__int64 **)(v33 + 24);
  if ( v25 )
    v26 = *v25;
  else
    v26 = 0LL;
  v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID, PVOID, PVOID, _QWORD, __int64, __int64, int, PVOID, struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult **))(*(_QWORD *)v35 + 88LL))(
          v35,
          *(unsigned int *)(v33 + 16),
          v26,
          v32[1].Reserved.Reserved1,
          v22[1].Reserved.Reserved1,
          v20[1].Reserved.Reserved1,
          *(_QWORD *)(a4 + 24),
          a5,
          v10,
          v11,
          v18[1].Reserved.Reserved1,
          &v30);
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1240LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v27);
    __debugbreak();
  }
  v38 = 0LL;
  v40 = 0LL;
  v42 = 0LL;
  v44 = 0LL;
  std::wstring::~wstring(v45);
  wil::cloud_store_save_result::cloud_store_save_result(a2, v30);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)&v30);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(v36);
  return a2;
}
