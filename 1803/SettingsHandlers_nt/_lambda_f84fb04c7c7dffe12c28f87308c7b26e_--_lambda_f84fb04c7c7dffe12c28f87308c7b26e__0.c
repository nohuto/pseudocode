/*
 * XREFs of _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e__0 @ 0x180064874
 * Callers:
 *     _lambda_8c0674bd307a6898f94f64a14cc4c0c1_::_lambda_8c0674bd307a6898f94f64a14cc4c0c1_ @ 0x18006452C (_lambda_8c0674bd307a6898f94f64a14cc4c0c1_--_lambda_8c0674bd307a6898f94f64a14cc4c0c1_.c)
 *     _lambda_b3019f59f9155f4195d83ab2de11f2e4_::operator() @ 0x1800650F8 (_lambda_b3019f59f9155f4195d83ab2de11f2e4_--operator().c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000CF70 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x18003DD0C (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x180105150 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801FD368 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e__0(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // r8

  wil::cloud_store::cloud_store((wil::cloud_store *)a1, (const struct wil::cloud_store *)a2);
  wil::cloud_store::validated_data_reference::validated_data_reference(a1 + 40, a2 + 40);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
    a1 + 136,
    a2 + 136);
  *(_QWORD *)(a1 + 280) = *(_QWORD *)(a2 + 280);
  *(_DWORD *)(a1 + 288) = *(_DWORD *)(a2 + 288);
  std::string::string((_QWORD *)(a1 + 296), (_QWORD *)(a2 + 296), v4);
  return a1;
}
