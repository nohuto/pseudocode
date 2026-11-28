/*
 * XREFs of _lambda_2b88b6c4d72cbd75f0995ecfd3632746_::operator() @ 0x180064EE0
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_9564ec1144704029509618730446d791__&___ptr64_Concurrency::task_wil::cloud_store_save_result___::Run @ 0x180065DD0 (wil--details--functor_wrapper_other__lambda_9564ec1144704029509618730446d791__-___ptr64_Concurre.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000CF70 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x18003DD0C (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18003DE90 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_62b7d4540a400b3f9a87a5992481394f___ @ 0x180061704 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_62b7.c)
 *     ??$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800643E0 (--$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud.c)
 *     _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9__0 @ 0x18006470C (_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_--_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9__0.c)
 *     _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ @ 0x180064B68 (_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_--__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18008C08C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1801050F0 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x18010ADF0 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801FD558 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall lambda_2b88b6c4d72cbd75f0995ecfd3632746_::operator()(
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
  _BYTE v20[224]; // [rsp+88h] [rbp-80h] BYREF
  void *v21[5]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v22[96]; // [rsp+190h] [rbp+88h] BYREF
  _BYTE v23[40]; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v24; // [rsp+218h] [rbp+110h]
  int v25; // [rsp+220h] [rbp+118h]
  _QWORD Src[4]; // [rsp+228h] [rbp+120h] BYREF
  void *v27[12]; // [rsp+248h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v17 = -2LL;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 34LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x487,
      (unsigned int)"internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    goto LABEL_6;
  }
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::RadialControllerSettingsCache>(
    v27,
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
  wil::cloud_store::cloud_store(v21, a1);
  wil::cloud_store::validated_data_reference::validated_data_reference((__int64)v22, (__int64)v27);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
    v23,
    v11);
  v24 = v14;
  v25 = *v10;
  std::string::string(Src, v9, v12);
  *(_QWORD *)&v15 = retaddr;
  *((_QWORD *)&v15 + 1) = "internal\\sdk\\inc\\wil\\clouddata.h";
  *(_QWORD *)&v16 = "SaveAsync";
  WORD4(v16) = 1166;
  v18[0] = v15;
  v18[1] = v16;
  v19 = 0;
  lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9__0((__int64)v20, (__int64)v21);
  Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_62b7d4540a400b3f9a87a5992481394f___(
    a2,
    (__int64)v18);
  lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(v21);
  wil::cloud_store::validated_data_reference::~validated_data_reference(v27);
  return a2;
}
