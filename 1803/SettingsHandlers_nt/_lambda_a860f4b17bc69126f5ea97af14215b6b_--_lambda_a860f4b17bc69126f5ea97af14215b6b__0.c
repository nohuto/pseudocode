/*
 * XREFs of _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b__0 @ 0x1800645DC
 * Callers:
 *     _lambda_9ec3d86887f4be16a2220abaeed64b3b_::_lambda_9ec3d86887f4be16a2220abaeed64b3b_ @ 0x1800644C4 (_lambda_9ec3d86887f4be16a2220abaeed64b3b_--_lambda_9ec3d86887f4be16a2220abaeed64b3b_.c)
 *     _lambda_1da14e1450d9406865318b437a145af6_::operator() @ 0x180064D78 (_lambda_1da14e1450d9406865318b437a145af6_--operator().c)
 *     _lambda_b634fbab13a44869615cc818788d4bb6_::operator() @ 0x18006531C (_lambda_b634fbab13a44869615cc818788d4bb6_--operator().c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000CF70 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x18003DD0C (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x180105150 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b__0(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // r8

  wil::cloud_store::cloud_store((wil::cloud_store *)a1, (const struct wil::cloud_store *)a2);
  wil::cloud_store::validated_data_reference::validated_data_reference(a1 + 40, a2 + 40);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
  std::string::string((_QWORD *)(a1 + 144), (_QWORD *)(a2 + 144), v4);
  return a1;
}
