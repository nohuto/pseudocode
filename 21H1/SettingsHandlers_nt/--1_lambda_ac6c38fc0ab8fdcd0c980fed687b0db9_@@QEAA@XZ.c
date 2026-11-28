/*
 * XREFs of ??1_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@XZ @ 0x1801A6AE4
 * Callers:
 *     ??R_lambda_9d368dedc30fabe39d8c469d82a078c2_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1801A52A4 (--R_lambda_9d368dedc30fabe39d8c469d82a078c2_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 *     ??1_lambda_62b7d4540a400b3f9a87a5992481394f_@@QEAA@XZ @ 0x1801A9CC8 (--1_lambda_62b7d4540a400b3f9a87a5992481394f_@@QEAA@XZ.c)
 *     ??$?0V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@Z @ 0x1801AB7B8 (--$-0V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??1_lambda_7ca62504c9fb69810a5c1fe6fd510311_@@QEAA@XZ @ 0x1801AC5E4 (--1_lambda_7ca62504c9fb69810a5c1fe6fd510311_@@QEAA@XZ.c)
 *     ??_G?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x1801AE020 (--_G-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAA?AVcloud_store_save_result@wil@@XZ @ 0x1801B00D0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@$0A@@std@@V-.c)
 *     ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAXI@Z @ 0x1801B03C0 (--_E-$_Func_impl@U-$_Callable_obj@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@$0A@@std@@V-$alloc.c)
 *     __lambda_9d368dedc30fabe39d8c469d82a078c2_::operator()_::_1_::dtor$2 @ 0x180253569 (__lambda_9d368dedc30fabe39d8c469d82a078c2_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180052734 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@2@0@Z @ 0x1801A23D4 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::~_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(void **this)
{
  __int64 ***v2; // rdi
  void *v3; // rcx
  __int64 *v4; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned __int64)this[27] >= 0x10 )
    operator delete(this[24]);
  this[27] = (void *)15;
  this[26] = 0LL;
  *((_BYTE *)this + 192) = 0;
  v2 = (__int64 ***)(this + 17);
  v3 = this[20];
  if ( v3 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::erase(
    (__int64 ***)this + 17,
    &v4,
    **v2,
    (__int64 *)*v2);
  operator delete(*v2);
  wil::cloud_store::validated_data_reference::~validated_data_reference(this + 5);
  wil::cloud_store::~cloud_store((wil::cloud_store *)this);
}
