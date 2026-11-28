/*
 * XREFs of _lambda_8bf905d3611d0535940eccaa7aed9644_::operator() @ 0x180064E38
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_9a3c2b2950b4d3644d50ffcf724f99ad__&___ptr64_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____::Run @ 0x180065BB0 (wil--details--functor_wrapper_other__lambda_9a3c2b2950b4d3644d50ffcf724f99ad__-___ptr64_Concurre.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000B440 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180045D08 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180045F48 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b___ @ 0x180061614 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsCache___--.c)
 *     ??$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x180064084 (--$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud.c)
 *     _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b__0 @ 0x1800642A8 (_lambda_a860f4b17bc69126f5ea97af14215b6b_--_lambda_a860f4b17bc69126f5ea97af14215b6b__0.c)
 *     _lambda_a860f4b17bc69126f5ea97af14215b6b_::__lambda_a860f4b17bc69126f5ea97af14215b6b_ @ 0x180064840 (_lambda_a860f4b17bc69126f5ea97af14215b6b_--__lambda_a860f4b17bc69126f5ea97af14215b6b_.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x180114420 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall lambda_8bf905d3611d0535940eccaa7aed9644_::operator()(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v6; // rsi
  int *v7; // rbx
  __int128 v9; // [rsp+28h] [rbp-E0h]
  __int128 v10; // [rsp+38h] [rbp-D0h]
  _OWORD v11[2]; // [rsp+58h] [rbp-B0h] BYREF
  char v12; // [rsp+78h] [rbp-90h]
  _BYTE v13[184]; // [rsp+80h] [rbp-88h] BYREF
  void *v14[5]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v15[96]; // [rsp+160h] [rbp+58h] BYREF
  int v16; // [rsp+1C0h] [rbp+B8h]
  _QWORD Src[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  void *v18[12]; // [rsp+1E8h] [rbp+E0h] BYREF
  _UNKNOWN *retaddr; // [rsp+270h] [rbp+168h]

  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::RadialControllerSettingsCache>(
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
  WORD4(v10) = 1081;
  v11[0] = v9;
  v11[1] = v10;
  v12 = 0;
  lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b__0((__int64)v13, (__int64)v14);
  Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b___(
    a2,
    (__int64)v11);
  lambda_a860f4b17bc69126f5ea97af14215b6b_::__lambda_a860f4b17bc69126f5ea97af14215b6b_(v14);
  wil::cloud_store::validated_data_reference::~validated_data_reference(v18);
  return a2;
}
