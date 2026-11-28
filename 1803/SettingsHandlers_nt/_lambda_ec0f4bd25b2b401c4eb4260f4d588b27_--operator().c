/*
 * XREFs of _lambda_ec0f4bd25b2b401c4eb4260f4d588b27_::operator() @ 0x18003DF38
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_3bf5beba48875973076ba182564872df__&___ptr64_Concurrency::task_wil::cloud_store_save_result___::Run @ 0x18003E580 (wil--details--functor_wrapper_other__lambda_3bf5beba48875973076ba182564872df__-___ptr64_Concurre.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000CF70 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_488a2379e7ac30262845dd5c45e1054b___ @ 0x18003C404 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_488a.c)
 *     ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18003D8E4 (--$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AUvalid.c)
 *     _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa__0 @ 0x18003DAF0 (_lambda_fb44d0920ac0e1870d6ed40e337554fa_--_lambda_fb44d0920ac0e1870d6ed40e337554fa__0.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x18003DD0C (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     _lambda_fb44d0920ac0e1870d6ed40e337554fa_::__lambda_fb44d0920ac0e1870d6ed40e337554fa_ @ 0x18003DD98 (_lambda_fb44d0920ac0e1870d6ed40e337554fa_--__lambda_fb44d0920ac0e1870d6ed40e337554fa_.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18003DE90 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18008C08C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x18010488C (--0-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1801050F0 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x18010ADF0 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall lambda_ec0f4bd25b2b401c4eb4260f4d588b27_::operator()(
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
  _BYTE v21[40]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v22[96]; // [rsp+190h] [rbp+88h] BYREF
  _BYTE v23[32]; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v24; // [rsp+210h] [rbp+108h]
  int v25; // [rsp+218h] [rbp+110h]
  _QWORD Src[5]; // [rsp+220h] [rbp+118h] BYREF
  void *v27[12]; // [rsp+248h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v17 = -2LL;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 26LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x487,
      (unsigned int)"internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    goto LABEL_6;
  }
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::LunarCalendar>(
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
  wil::cloud_store_data<Windows::Data::LunarCalendar>::cloud_store_data<Windows::Data::LunarCalendar>(v23, v11);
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
  lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa__0((__int64)v20, (__int64)v21);
  Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_488a2379e7ac30262845dd5c45e1054b___(
    a2,
    (__int64)v18);
  lambda_fb44d0920ac0e1870d6ed40e337554fa_::__lambda_fb44d0920ac0e1870d6ed40e337554fa_((wil::cloud_store *)v21);
  wil::cloud_store::validated_data_reference::~validated_data_reference(v27);
  return a2;
}
