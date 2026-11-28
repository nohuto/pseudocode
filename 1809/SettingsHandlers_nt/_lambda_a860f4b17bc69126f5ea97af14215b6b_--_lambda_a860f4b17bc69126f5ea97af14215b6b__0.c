/*
 * XREFs of _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b__0 @ 0x1800642A8
 * Callers:
 *     _lambda_9ec3d86887f4be16a2220abaeed64b3b_::_lambda_9ec3d86887f4be16a2220abaeed64b3b_ @ 0x180064170 (_lambda_9ec3d86887f4be16a2220abaeed64b3b_--_lambda_9ec3d86887f4be16a2220abaeed64b3b_.c)
 *     _lambda_89492aacb661a255cde8a6b1bbe69c44_::operator() @ 0x180064CCC (_lambda_89492aacb661a255cde8a6b1bbe69c44_--operator().c)
 *     _lambda_8bf905d3611d0535940eccaa7aed9644_::operator() @ 0x180064E38 (_lambda_8bf905d3611d0535940eccaa7aed9644_--operator().c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000B440 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180045D08 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x180114488 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b__0(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::cloud_store((wil::cloud_store *)a1, (const struct wil::cloud_store *)a2);
  wil::cloud_store::validated_data_reference::validated_data_reference(a1 + 40, a2 + 40);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
  std::string::string((_QWORD *)(a1 + 144), (_QWORD *)(a2 + 144));
  return a1;
}
