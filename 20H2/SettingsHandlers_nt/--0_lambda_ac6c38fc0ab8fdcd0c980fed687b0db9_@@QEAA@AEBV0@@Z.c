/*
 * XREFs of ??0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@AEBV0@@Z @ 0x1801AD3BC
 * Callers:
 *     ??R_lambda_7db438e582f33b4af5c8ad56eefb1fbd_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1801A8A44 (--R_lambda_7db438e582f33b4af5c8ad56eefb1fbd_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 *     ??$?0V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@Z @ 0x1801AF048 (--$-0V_lambda_62b7d4540a400b3f9a87a5992481394f_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1801B2478 (-_Perform@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a59924.c)
 *     ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x1801B3A70 (-_Copy@-$_Func_impl@U-$_Callable_obj@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@$0A@@std@@V-$al.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004903C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x18004E9D0 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180053180 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??0?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@AEBV?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@1@@Z @ 0x1801AA9B0 (--0-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadial.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *__fastcall _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(
        _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *this,
        void **a2)
{
  void *v4; // rcx

  wil::cloud_store::cloud_store(this, (const struct wil::cloud_store *)a2);
  wil::cloud_store::validated_data_reference::validated_data_reference((__int64)this + 40, a2 + 5);
  std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>(
    (_QWORD *)this + 17,
    a2 + 17);
  *((_QWORD *)this + 19) = a2[19];
  v4 = a2[20];
  *((_QWORD *)this + 20) = v4;
  if ( v4 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 8LL))(v4);
  *((_BYTE *)this + 168) = *((_BYTE *)a2 + 168);
  *((_BYTE *)this + 169) = *((_BYTE *)a2 + 169);
  *((_DWORD *)this + 43) = *((_DWORD *)a2 + 43);
  *((_BYTE *)this + 176) = *((_BYTE *)a2 + 176);
  *((_QWORD *)this + 23) = a2[23];
  *((_DWORD *)this + 48) = *((_DWORD *)a2 + 48);
  *((_QWORD *)this + 28) = 15LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_BYTE *)this + 200) = 0;
  std::string::assign((void **)this + 25, a2 + 25, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return this;
}
