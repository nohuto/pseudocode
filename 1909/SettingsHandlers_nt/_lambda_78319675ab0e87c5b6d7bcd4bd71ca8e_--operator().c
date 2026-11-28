/*
 * XREFs of _lambda_78319675ab0e87c5b6d7bcd4bd71ca8e_::operator() @ 0x18007B584
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_73e4004c24c875c67fc0cca09d085fbc__&_Concurrency::task_wil::cloud_store_save_result___::Run @ 0x18007C9F0 (wil--details--functor_wrapper_other__lambda_73e4004c24c875c67fc0cca09d085fbc__-_Concurrency--tas.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000BF60 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011BA0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180032D00 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x1800333A0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_62b7d4540a400b3f9a87a5992481394f___ @ 0x1800777E0 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_62b7.c)
 *     ??$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18007A754 (--$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud.c)
 *     _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9__0 @ 0x18007A970 (_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_--_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9__0.c)
 *     _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ @ 0x18007AEF0 (_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_--__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AB1F8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800D5304 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800D85F0 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801D2308 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall lambda_78319675ab0e87c5b6d7bcd4bd71ca8e_::operator()(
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
  __int128 v21; // [rsp+148h] [rbp+40h] BYREF
  __int128 v22; // [rsp+158h] [rbp+50h]
  void *v23[8]; // [rsp+168h] [rbp+60h] BYREF
  int v24[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned __int64 v25; // [rsp+1C0h] [rbp+B8h]
  void *v26[5]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v27[96]; // [rsp+1F0h] [rbp+E8h] BYREF
  _BYTE v28[40]; // [rsp+250h] [rbp+148h] BYREF
  __int64 v29; // [rsp+278h] [rbp+170h]
  int v30; // [rsp+280h] [rbp+178h]
  _QWORD Src[4]; // [rsp+288h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v17[1] = -2LL;
  *(_QWORD *)v16 = a2;
  v6 = retaddr;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 34LL) )
  {
LABEL_8:
    wil::details::in1diag3::_FailFast_Unexpected(
      v6,
      (void *)0x4B5,
      (unsigned int)"internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    __debugbreak();
  }
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::RadialControllerSettingsCache>(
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
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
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
  lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9__0((__int64)&v20, (__int64)v26);
  Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_62b7d4540a400b3f9a87a5992481394f___(
    a2,
    (__int64)v18);
  lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(v26);
  wil::cloud_store::validated_data_reference::~validated_data_reference(v23);
  return a2;
}
