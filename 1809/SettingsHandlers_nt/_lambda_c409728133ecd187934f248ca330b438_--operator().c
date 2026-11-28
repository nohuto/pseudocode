/*
 * XREFs of _lambda_c409728133ecd187934f248ca330b438_::operator() @ 0x180064FA4
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_ae166e3e481947ea01700b98c7b2cd2f__&___ptr64_Concurrency::task_wil::cloud_store_save_result___::Run @ 0x180065C00 (wil--details--functor_wrapper_other__lambda_ae166e3e481947ea01700b98c7b2cd2f__-___ptr64_Concurre.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000B440 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180045D08 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180045F48 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_62b7d4540a400b3f9a87a5992481394f___ @ 0x1800612BC (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_62b7.c)
 *     ??$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x180064084 (--$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud.c)
 *     _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9__0 @ 0x1800643E4 (_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_--_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9__0.c)
 *     _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ @ 0x180064874 (_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_--__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800910A8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x180114420 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x18011A918 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801FDDF4 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall lambda_c409728133ecd187934f248ca330b438_::operator()(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *v6; // rcx
  const WCHAR *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  int v10; // eax
  _QWORD *v11; // rsi
  int *v12; // rdi
  __int64 v13; // rbx
  int v15[2]; // [rsp+28h] [rbp-E0h] BYREF
  const WCHAR *v16[2]; // [rsp+30h] [rbp-D8h] BYREF
  _OWORD v17[2]; // [rsp+40h] [rbp-C8h] BYREF
  char v18; // [rsp+60h] [rbp-A8h]
  __int64 v19; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v20; // [rsp+148h] [rbp+40h] BYREF
  __int128 v21; // [rsp+158h] [rbp+50h]
  void *v22[8]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v23[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  void *v24[5]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v25[96]; // [rsp+1F0h] [rbp+E8h] BYREF
  _BYTE v26[40]; // [rsp+250h] [rbp+148h] BYREF
  __int64 v27; // [rsp+278h] [rbp+170h]
  int v28; // [rsp+280h] [rbp+178h]
  _QWORD Src[4]; // [rsp+288h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v16[1] = (const WCHAR *)-2LL;
  v6 = retaddr;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 34LL) )
  {
LABEL_8:
    wil::details::in1diag3::_FailFast_Unexpected(
      v6,
      (void *)0x49B,
      (unsigned int)"internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    __debugbreak();
  }
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::RadialControllerSettingsCache>(
    v22,
    **(_QWORD **)(a1 + 48),
    a3,
    a4);
  *(_QWORD *)v15 = **(_QWORD **)(a1 + 64);
  if ( !*(_QWORD *)v15 )
  {
    v7 = (const WCHAR *)v23;
    if ( v23[3] >= 8uLL )
      v7 = (const WCHAR *)v23[0];
    v16[0] = v7;
    v8 = *(_QWORD *)wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
    v9 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v20, v16) + 24);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v8 + 136LL))(v8, v9, v15);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1184LL,
        (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v10);
      goto LABEL_8;
    }
  }
  v11 = *(_QWORD **)(a1 + 72);
  v12 = *(int **)(a1 + 56);
  v13 = *(_QWORD *)(a1 + 40);
  wil::cloud_store::cloud_store(v24, a1);
  wil::cloud_store::validated_data_reference::validated_data_reference((__int64)v25, (__int64)v22);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
    v26,
    v13);
  v27 = *(_QWORD *)v15;
  v28 = *v12;
  std::string::string(Src, v11);
  *(_QWORD *)&v20 = retaddr;
  *((_QWORD *)&v20 + 1) = "internal\\sdk\\inc\\wil\\clouddata.h";
  *(_QWORD *)&v21 = "SaveAsync";
  WORD4(v21) = 1186;
  v17[0] = v20;
  v17[1] = v21;
  v18 = 0;
  lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9__0((__int64)&v19, (__int64)v24);
  Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_62b7d4540a400b3f9a87a5992481394f___(
    a2,
    (__int64)v17);
  lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(v24);
  wil::cloud_store::validated_data_reference::~validated_data_reference(v22);
  return a2;
}
