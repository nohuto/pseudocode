/*
 * XREFs of _lambda_5f96918e3ebd8c6c55b54b362a9f3f2f_::operator() @ 0x18007AAD4
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_86c82acfa05c4e57e050a17a6a8837ba__&_Concurrency::task_wil::cloud_store_save_result___::Run @ 0x18007C420 (wil--details--functor_wrapper_other__lambda_86c82acfa05c4e57e050a17a6a8837ba__-_Concurrency--tas.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000BF60 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011AF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180031A8C (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18003223C (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1___ @ 0x180077334 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_8c06.c)
 *     ??$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x180079FA8 (--$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_stor.c)
 *     _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e__0 @ 0x18007A420 (_lambda_f84fb04c7c7dffe12c28f87308c7b26e_--_lambda_f84fb04c7c7dffe12c28f87308c7b26e__0.c)
 *     _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::__lambda_f84fb04c7c7dffe12c28f87308c7b26e_ @ 0x18007A870 (_lambda_f84fb04c7c7dffe12c28f87308c7b26e_--__lambda_f84fb04c7c7dffe12c28f87308c7b26e_.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AADE8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800D17D4 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800D71C0 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801D13D8 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall lambda_5f96918e3ebd8c6c55b54b362a9f3f2f_::operator()(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *v6; // rcx
  int *v7; // rax
  __int64 v8; // rbx
  unsigned int v9; // r8d
  PVOID Reserved1; // rdx
  int v11; // eax
  _QWORD *v12; // rsi
  int *v13; // rdi
  __int64 v14; // rbx
  int v16[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v17[2]; // [rsp+30h] [rbp-D8h] BYREF
  _OWORD v18[2]; // [rsp+40h] [rbp-C8h] BYREF
  char v19; // [rsp+60h] [rbp-A8h]
  __int64 v20; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v21; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v22; // [rsp+1C0h] [rbp+B8h]
  void *v23[8]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v24[2]; // [rsp+218h] [rbp+110h] BYREF
  unsigned __int64 v25; // [rsp+230h] [rbp+128h]
  void *v26[5]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v27[96]; // [rsp+260h] [rbp+158h] BYREF
  _BYTE v28[144]; // [rsp+2C0h] [rbp+1B8h] BYREF
  __int64 v29; // [rsp+350h] [rbp+248h]
  int v30; // [rsp+358h] [rbp+250h]
  _QWORD Src[5]; // [rsp+360h] [rbp+258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C0h] [rbp+2B8h]

  v17[1] = -2LL;
  *(_QWORD *)v16 = a2;
  v6 = retaddr;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 138LL) )
  {
LABEL_8:
    wil::details::in1diag3::_FailFast_Unexpected(
      v6,
      (void *)0x4B5,
      (unsigned int)"internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    __debugbreak();
  }
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::RadialControllerSettings>(
    v23,
    **(_QWORD **)(a1 + 48),
    a3,
    a4);
  v17[0] = **(_QWORD **)(a1 + 64);
  if ( !v17[0] )
  {
    v7 = v24;
    if ( v25 >= 8 )
      v7 = *(int **)v24;
    *(_QWORD *)v16 = v7;
    v8 = *(_QWORD *)wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  (HSTRING_HEADER *)&v21,
                  (const WCHAR **)v16,
                  v9)[1].Reserved.Reserved1;
    v11 = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD *))(*(_QWORD *)v8 + 136LL))(v8, Reserved1, v17);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1210LL,
        (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v11);
      goto LABEL_8;
    }
  }
  v12 = *(_QWORD **)(a1 + 72);
  v13 = *(int **)(a1 + 56);
  v14 = *(_QWORD *)(a1 + 40);
  wil::cloud_store::cloud_store(v26, a1);
  wil::cloud_store::validated_data_reference::validated_data_reference((__int64)v27, (__int64)v23);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
    v28,
    v14);
  v29 = v17[0];
  v30 = *v13;
  std::string::string(Src, v12);
  *(_QWORD *)&v21 = retaddr;
  *((_QWORD *)&v21 + 1) = "internal\\sdk\\inc\\wil\\clouddata.h";
  *(_QWORD *)&v22 = "SaveAsync";
  WORD4(v22) = 1212;
  v18[0] = v21;
  v18[1] = v22;
  v19 = 0;
  lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e__0((__int64)&v20, (__int64)v26);
  Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1___(
    a2,
    (__int64)v18);
  lambda_f84fb04c7c7dffe12c28f87308c7b26e_::__lambda_f84fb04c7c7dffe12c28f87308c7b26e_(v26);
  wil::cloud_store::validated_data_reference::~validated_data_reference(v23);
  return a2;
}
