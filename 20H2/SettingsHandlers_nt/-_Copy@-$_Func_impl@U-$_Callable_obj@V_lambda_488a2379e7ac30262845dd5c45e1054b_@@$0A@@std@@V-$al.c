/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x1800EC190
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z @ 0x1800E9950 (--0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_488a2379e7ac30262845dd5c45e1054b_,0>,std::allocator<std::_Func_class<wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
        __int64 a1,
        char *a2)
{
  char *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = (char *)operator new(0x118uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *(_QWORD *)v2 = &std::_Func_impl<std::_Callable_obj<_lambda_488a2379e7ac30262845dd5c45e1054b_,0>,std::allocator<std::_Func_class<wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_OWORD *)(v2 + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(v2 + 24) = *(_OWORD *)(a1 + 24);
  v2[40] = *(_BYTE *)(a1 + 40);
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
    (_lambda_fb44d0920ac0e1870d6ed40e337554fa_ *)(v2 + 48),
    (void **)(a1 + 48));
  return v2;
}
