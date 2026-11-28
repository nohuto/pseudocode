/*
 * XREFs of _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_ @ 0x18003D9FC
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa___ @ 0x18003CB44 (wil--cloud_store--RunWithTelemetry__lambda_fb44d0920ac0e1870d6ed40e337554fa___.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_488a2379e7ac30262845dd5c45e1054b__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x18003E950 (std--_Func_impl_std--_Callable_obj__lambda_488a2379e7ac30262845dd5c45e1054b__0__std_ea_18003E950.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000CF70 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x18003DD0C (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1801050F0 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r8

  wil::cloud_store::cloud_store(a1, a2);
  wil::cloud_store::validated_data_reference::validated_data_reference(a1 + 40, a2 + 40);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
  *(_QWORD *)(a1 + 144) = *(_QWORD *)(a2 + 144);
  v4 = *(_QWORD *)(a2 + 152);
  *(_QWORD *)(a2 + 152) = 0LL;
  *(_QWORD *)(a1 + 152) = v4;
  *(_BYTE *)(a1 + 160) = *(_BYTE *)(a2 + 160);
  *(_BYTE *)(a1 + 161) = *(_BYTE *)(a2 + 161);
  *(_BYTE *)(a1 + 162) = *(_BYTE *)(a2 + 162);
  *(_QWORD *)(a1 + 168) = *(_QWORD *)(a2 + 168);
  *(_DWORD *)(a1 + 176) = *(_DWORD *)(a2 + 176);
  std::string::string((_QWORD *)(a1 + 184), (_QWORD *)(a2 + 184), v5);
  return a1;
}
