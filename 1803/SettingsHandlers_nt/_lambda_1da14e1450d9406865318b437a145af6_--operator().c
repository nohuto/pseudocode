/*
 * XREFs of _lambda_1da14e1450d9406865318b437a145af6_::operator() @ 0x180064D78
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_557dff35e3bdfa2aa25d4969e7db3c3d__&___ptr64_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____::Run @ 0x180065CF0 (wil--details--functor_wrapper_other__lambda_557dff35e3bdfa2aa25d4969e7db3c3d__-___ptr64_Concurre.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000CF70 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x18003DD0C (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18003DE90 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b___ @ 0x180061A44 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsCache___--.c)
 *     ??$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800643E0 (--$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud.c)
 *     _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b__0 @ 0x1800645DC (_lambda_a860f4b17bc69126f5ea97af14215b6b_--_lambda_a860f4b17bc69126f5ea97af14215b6b__0.c)
 *     _lambda_a860f4b17bc69126f5ea97af14215b6b_::__lambda_a860f4b17bc69126f5ea97af14215b6b_ @ 0x180064B3C (_lambda_a860f4b17bc69126f5ea97af14215b6b_--__lambda_a860f4b17bc69126f5ea97af14215b6b_.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1801050F0 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall lambda_1da14e1450d9406865318b437a145af6_::operator()(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v6; // rsi
  int *v7; // rbx
  __int64 v8; // r8
  __int128 v10; // [rsp+28h] [rbp-E0h]
  __int128 v11; // [rsp+38h] [rbp-D0h]
  _OWORD v12[2]; // [rsp+58h] [rbp-B0h] BYREF
  char v13; // [rsp+78h] [rbp-90h]
  _BYTE v14[184]; // [rsp+80h] [rbp-88h] BYREF
  void *v15[5]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v16[96]; // [rsp+160h] [rbp+58h] BYREF
  int v17; // [rsp+1C0h] [rbp+B8h]
  _QWORD Src[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  void *v19[12]; // [rsp+1E8h] [rbp+E0h] BYREF
  _UNKNOWN *retaddr; // [rsp+270h] [rbp+168h]

  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::RadialControllerSettingsCache>(
    v19,
    **(_QWORD **)(a1 + 48),
    a3,
    a4);
  v6 = *(_QWORD **)(a1 + 56);
  v7 = *(int **)(a1 + 40);
  wil::cloud_store::cloud_store(v15, a1);
  wil::cloud_store::validated_data_reference::validated_data_reference((__int64)v16, (__int64)v19);
  v17 = *v7;
  std::string::string(Src, v6, v8);
  *(_QWORD *)&v10 = retaddr;
  *((_QWORD *)&v10 + 1) = "internal\\sdk\\inc\\wil\\clouddata.h";
  *(_QWORD *)&v11 = "LoadAsync";
  WORD4(v11) = 1061;
  v12[0] = v10;
  v12[1] = v11;
  v13 = 0;
  lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b__0((__int64)v14, (__int64)v15);
  Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b___(
    a2,
    (__int64)v12);
  lambda_a860f4b17bc69126f5ea97af14215b6b_::__lambda_a860f4b17bc69126f5ea97af14215b6b_(v15);
  wil::cloud_store::validated_data_reference::~validated_data_reference(v19);
  return a2;
}
