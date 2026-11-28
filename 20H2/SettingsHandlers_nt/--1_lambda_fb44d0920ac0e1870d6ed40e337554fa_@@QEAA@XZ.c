/*
 * XREFs of ??1_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@XZ @ 0x1800E9200
 * Callers:
 *     ??R_lambda_c749f75f2a04f5d8bcb0e398941995a8_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1800E8C58 (--R_lambda_c749f75f2a04f5d8bcb0e398941995a8_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 *     ??1_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@XZ @ 0x1800E9A48 (--1_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@XZ.c)
 *     ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800EA17C (--$-0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??1_lambda_a46e73cccae2bada27221a08c6dd354b_@@QEAA@XZ @ 0x1800EA5E0 (--1_lambda_a46e73cccae2bada27221a08c6dd354b_@@QEAA@XZ.c)
 *     ??_E?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x1800EB5F0 (--_E-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAA?AVcloud_store_save_result@wil@@XZ @ 0x1800EC010 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@std@@V-.c)
 *     ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAXI@Z @ 0x1800EC220 (--_E-$_Func_impl@U-$_Callable_obj@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@std@@V-$alloc.c)
 *     __lambda_c749f75f2a04f5d8bcb0e398941995a8_::operator()_::_1_::dtor$2 @ 0x18024D9FA (__lambda_c749f75f2a04f5d8bcb0e398941995a8_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x1800530E8 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _lambda_fb44d0920ac0e1870d6ed40e337554fa_::~_lambda_fb44d0920ac0e1870d6ed40e337554fa_(void **this)
{
  void *v2; // rcx

  if ( (unsigned __int64)this[27] >= 0x10 )
    operator delete(this[24]);
  this[27] = (void *)15;
  this[26] = 0LL;
  *((_BYTE *)this + 192) = 0;
  v2 = this[19];
  if ( v2 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 16LL))(v2);
  wil::cloud_store::validated_data_reference::~validated_data_reference(this + 5);
  wil::cloud_store::~cloud_store((wil::cloud_store *)this);
}
