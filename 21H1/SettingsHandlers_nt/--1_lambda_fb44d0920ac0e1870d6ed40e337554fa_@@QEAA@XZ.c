/*
 * XREFs of ??1_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@XZ @ 0x1800E7CC8
 * Callers:
 *     ??R_lambda_7d3919f946527ccb00d6d4cd877a79af_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1800E7728 (--R_lambda_7d3919f946527ccb00d6d4cd877a79af_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 *     ??1_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@XZ @ 0x1800E84F8 (--1_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@XZ.c)
 *     ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800E8BDC (--$-0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??1_lambda_a46e73cccae2bada27221a08c6dd354b_@@QEAA@XZ @ 0x1800E9034 (--1_lambda_a46e73cccae2bada27221a08c6dd354b_@@QEAA@XZ.c)
 *     ??_E?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x1800EA040 (--_E-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAA?AVcloud_store_save_result@wil@@XZ @ 0x1800EAA40 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@std@@V-.c)
 *     ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAXI@Z @ 0x1800EAC50 (--_E-$_Func_impl@U-$_Callable_obj@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@std@@V-$alloc.c)
 *     __lambda_7d3919f946527ccb00d6d4cd877a79af_::operator()_::_1_::dtor$2 @ 0x180249937 (__lambda_7d3919f946527ccb00d6d4cd877a79af_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180052734 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _lambda_fb44d0920ac0e1870d6ed40e337554fa_::~_lambda_fb44d0920ac0e1870d6ed40e337554fa_(void **this)
{
  void *v2; // rcx

  if ( (unsigned __int64)this[26] >= 0x10 )
    operator delete(this[23]);
  this[26] = (void *)15;
  this[25] = 0LL;
  *((_BYTE *)this + 184) = 0;
  v2 = this[19];
  if ( v2 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 16LL))(v2);
  wil::cloud_store::validated_data_reference::~validated_data_reference(this + 5);
  wil::cloud_store::~cloud_store((wil::cloud_store *)this);
}
