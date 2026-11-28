/*
 * XREFs of ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z @ 0x1800E9950
 * Callers:
 *     ??R_lambda_c749f75f2a04f5d8bcb0e398941995a8_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1800E8C58 (--R_lambda_c749f75f2a04f5d8bcb0e398941995a8_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 *     ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800EA17C (--$-0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1800EB9D0 (-_Perform@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45.c)
 *     ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x1800EC190 (-_Copy@-$_Func_impl@U-$_Callable_obj@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@std@@V-$al.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004903C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x18004E9D0 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180053180 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_lambda_fb44d0920ac0e1870d6ed40e337554fa_ *__fastcall _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
        _lambda_fb44d0920ac0e1870d6ed40e337554fa_ *this,
        void **a2)
{
  void *v4; // rcx

  wil::cloud_store::cloud_store(this, (const struct wil::cloud_store *)a2);
  wil::cloud_store::validated_data_reference::validated_data_reference((__int64)this + 40, a2 + 5);
  *((_DWORD *)this + 34) = *((_DWORD *)a2 + 34);
  *((_QWORD *)this + 18) = a2[18];
  v4 = a2[19];
  *((_QWORD *)this + 19) = v4;
  if ( v4 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 8LL))(v4);
  *((_BYTE *)this + 160) = *((_BYTE *)a2 + 160);
  *((_BYTE *)this + 161) = *((_BYTE *)a2 + 161);
  *((_DWORD *)this + 41) = *((_DWORD *)a2 + 41);
  *((_BYTE *)this + 168) = *((_BYTE *)a2 + 168);
  *((_QWORD *)this + 22) = a2[22];
  *((_DWORD *)this + 46) = *((_DWORD *)a2 + 46);
  *((_QWORD *)this + 27) = 15LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_BYTE *)this + 192) = 0;
  std::string::assign((void **)this + 24, a2 + 24, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return this;
}
