/*
 * XREFs of _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b__0 @ 0x180032028
 * Callers:
 *     _lambda_9ec3d86887f4be16a2220abaeed64b3b_::_lambda_9ec3d86887f4be16a2220abaeed64b3b_ @ 0x1800320AC (_lambda_9ec3d86887f4be16a2220abaeed64b3b_--_lambda_9ec3d86887f4be16a2220abaeed64b3b_.c)
 *     _lambda_4825dd05ce0e76aaa387b96558f6b871_::operator() @ 0x180033904 (_lambda_4825dd05ce0e76aaa387b96558f6b871_--operator().c)
 *     _lambda_cbcad2d7c0382599395ce6d58e04340a_::operator() @ 0x180033B68 (_lambda_cbcad2d7c0382599395ce6d58e04340a_--operator().c)
 *     _lambda_67b82102d8574b33b2b813d44020ec98_::operator() @ 0x18007B410 (_lambda_67b82102d8574b33b2b813d44020ec98_--operator().c)
 *     _lambda_7f75f516a1f9e97b7bafa5b8bbb25537_::operator() @ 0x18007B7E0 (_lambda_7f75f516a1f9e97b7bafa5b8bbb25537_--operator().c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000BF60 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180032D00 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x1800D5354 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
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
