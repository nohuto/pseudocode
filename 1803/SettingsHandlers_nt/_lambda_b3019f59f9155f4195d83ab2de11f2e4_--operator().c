/*
 * XREFs of _lambda_b3019f59f9155f4195d83ab2de11f2e4_::operator() @ 0x1800650F8
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_1d4761875974ffc19a4c5322a9135ffa__&___ptr64_Concurrency::task_wil::cloud_store_save_result___::Run @ 0x1800659F0 (wil--details--functor_wrapper_other__lambda_1d4761875974ffc19a4c5322a9135ffa__-___ptr64_Concurre.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000CF70 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x18003DD0C (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18003DE90 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1___ @ 0x1800618A4 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_8c06.c)
 *     ??$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800642FC (--$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_stor.c)
 *     _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e__0 @ 0x180064874 (_lambda_f84fb04c7c7dffe12c28f87308c7b26e_--_lambda_f84fb04c7c7dffe12c28f87308c7b26e__0.c)
 *     _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::__lambda_f84fb04c7c7dffe12c28f87308c7b26e_ @ 0x180064BA0 (_lambda_f84fb04c7c7dffe12c28f87308c7b26e_--__lambda_f84fb04c7c7dffe12c28f87308c7b26e_.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18008C08C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1801050F0 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x18010ADF0 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801FD368 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall lambda_b3019f59f9155f4195d83ab2de11f2e4_::operator()(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *cloud_store; // rax
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  _QWORD *v9; // rsi
  int *v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v14; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v15; // [rsp+30h] [rbp-D8h]
  __int128 v16; // [rsp+40h] [rbp-C8h]
  __int64 v17; // [rsp+50h] [rbp-B8h]
  _OWORD v18[2]; // [rsp+60h] [rbp-A8h] BYREF
  char v19; // [rsp+80h] [rbp-88h]
  _BYTE v20[336]; // [rsp+88h] [rbp-80h] BYREF
  void *v21[12]; // [rsp+1D8h] [rbp+D0h] BYREF
  void *v22[5]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v23[96]; // [rsp+260h] [rbp+158h] BYREF
  _BYTE v24[144]; // [rsp+2C0h] [rbp+1B8h] BYREF
  __int64 v25; // [rsp+350h] [rbp+248h]
  int v26; // [rsp+358h] [rbp+250h]
  _QWORD Src[5]; // [rsp+360h] [rbp+258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C0h] [rbp+2B8h]

  v17 = -2LL;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 138LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x487,
      (unsigned int)"internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    goto LABEL_6;
  }
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::RadialControllerSettings>(
    v21,
    **(_QWORD **)(a1 + 48),
    a3,
    a4);
  v14 = **(_QWORD **)(a1 + 64);
  if ( !v14 )
  {
    cloud_store = (_QWORD *)wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*cloud_store + 136LL))(*cloud_store, &v14);
    v8 = retaddr;
    if ( v7 < 0 )
    {
LABEL_6:
      wil::details::in1diag3::Throw_Hr(
        v8,
        1164LL,
        (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
  }
  v9 = *(_QWORD **)(a1 + 72);
  v10 = *(int **)(a1 + 56);
  v11 = *(_QWORD *)(a1 + 40);
  wil::cloud_store::cloud_store(v22, a1);
  wil::cloud_store::validated_data_reference::validated_data_reference((__int64)v23, (__int64)v21);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
    v24,
    v11);
  v25 = v14;
  v26 = *v10;
  std::string::string(Src, v9, v12);
  *(_QWORD *)&v15 = retaddr;
  *((_QWORD *)&v15 + 1) = "internal\\sdk\\inc\\wil\\clouddata.h";
  *(_QWORD *)&v16 = "SaveAsync";
  WORD4(v16) = 1166;
  v18[0] = v15;
  v18[1] = v16;
  v19 = 0;
  lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e__0((__int64)v20, (__int64)v22);
  Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1___(
    a2,
    (__int64)v18);
  lambda_f84fb04c7c7dffe12c28f87308c7b26e_::__lambda_f84fb04c7c7dffe12c28f87308c7b26e_(v22);
  wil::cloud_store::validated_data_reference::~validated_data_reference(v21);
  return a2;
}
