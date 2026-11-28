/*
 * XREFs of ??R?$_Func_class@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18023E6CC
 * Callers:
 *     ?_init_once@?$lazy_state@V?$ComPtr@U?$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18024269C (-_init_once@-$lazy_state@V-$ComPtr@U-$IVectorView@PEAVResourceMapperResult@Feedback@Internal@Win.c)
 *     ?_init_once@?$lazy_state@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@@AEAAXXZ @ 0x180244968 (-_init_once@-$lazy_state@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6A.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800B0F90 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 24);
  if ( !v2 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return a2;
}
