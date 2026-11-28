/*
 * XREFs of _lambda_cbcad2d7c0382599395ce6d58e04340a_::operator() @ 0x180033B68
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_77e12c9444727816e5df6f7930e97ec3__&_Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_____::Run @ 0x180035910 (wil--details--functor_wrapper_other__lambda_77e12c9444727816e5df6f7930e97ec3__-_Concurrency--tas.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000BF60 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_____lambda_afe60091c43ed97ea6525f763b68dadb___ @ 0x18002D128 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLightReductionSta.c)
 *     ??$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x180031D28 (--$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@.c)
 *     _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b__0 @ 0x180032028 (_lambda_a860f4b17bc69126f5ea97af14215b6b_--_lambda_a860f4b17bc69126f5ea97af14215b6b__0.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180032D00 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     _lambda_a860f4b17bc69126f5ea97af14215b6b_::__lambda_a860f4b17bc69126f5ea97af14215b6b_ @ 0x180032DA0 (_lambda_a860f4b17bc69126f5ea97af14215b6b_--__lambda_a860f4b17bc69126f5ea97af14215b6b_.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x1800333A0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800D5304 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall lambda_cbcad2d7c0382599395ce6d58e04340a_::operator()(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v6; // rdi
  int *v7; // rbx
  __int128 v9; // [rsp+30h] [rbp-D8h]
  __int128 v10; // [rsp+40h] [rbp-C8h]
  _OWORD v11[2]; // [rsp+58h] [rbp-B0h] BYREF
  char v12; // [rsp+78h] [rbp-90h]
  _BYTE v13[184]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v14[40]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v15[96]; // [rsp+160h] [rbp+58h] BYREF
  int v16; // [rsp+1C0h] [rbp+B8h]
  _QWORD Src[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  void *v18[12]; // [rsp+1E8h] [rbp+E0h] BYREF
  _UNKNOWN *retaddr; // [rsp+270h] [rbp+168h]

  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::BlueLightReduction::BlueLightReductionState>(
    v18,
    **(_QWORD **)(a1 + 48),
    a3,
    a4);
  v6 = *(_QWORD **)(a1 + 56);
  v7 = *(int **)(a1 + 40);
  wil::cloud_store::cloud_store(v14, a1);
  wil::cloud_store::validated_data_reference::validated_data_reference((__int64)v15, (__int64)v18);
  v16 = *v7;
  std::string::string(Src, v6);
  *(_QWORD *)&v9 = retaddr;
  *((_QWORD *)&v9 + 1) = "internal\\sdk\\inc\\wil\\clouddata.h";
  *(_QWORD *)&v10 = "LoadAsync";
  WORD4(v10) = 1102;
  v11[0] = v9;
  v11[1] = v10;
  v12 = 0;
  lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b__0((__int64)v13, (__int64)v14);
  Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState_____lambda_afe60091c43ed97ea6525f763b68dadb___(
    a2,
    (__int64)v11);
  lambda_a860f4b17bc69126f5ea97af14215b6b_::__lambda_a860f4b17bc69126f5ea97af14215b6b_((wil::cloud_store *)v14);
  wil::cloud_store::validated_data_reference::~validated_data_reference(v18);
  return a2;
}
