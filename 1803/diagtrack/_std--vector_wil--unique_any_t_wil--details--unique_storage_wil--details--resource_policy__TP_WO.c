/*
 * XREFs of _std::vector_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy__TP_WORK_____ptr64_void_(__cdecl_)(_TP_WORK_____ptr64)_&wil::details::DestroyThreadPoolWork_1_::Destroy_wistd::integral_constant_unsigned___int64_0___TP_WORK_____ptr64_0_std::nullptr_t______std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy__TP_WORK_____ptr64_void_(__cdecl_)(_TP_WORK_____ptr64)_&wil::details::DestroyThreadPoolWork_1_::Destroy_wistd::integral_constant_unsigned___int64_0___TP_WORK_____ptr64_0_std::nullptr_t_________::emplace_back_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy__TP_WORK_____ptr64_void_(__cdecl_)(_TP_WORK_____ptr64)_&wil::details::DestroyThreadPoolWork_1_::Destroy_wistd::integral_constant_unsigned___int64_0___TP_WORK_____ptr64_0_std::nullptr_t________::_1_::catch$68 @ 0x180056B36
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$destroy@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@?$_Default_allocator_traits@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@SAXAEAV?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@1@QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18005661C (--$destroy@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Des.c)
 */

void __fastcall __noreturn std::vector_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy__TP_WORK_____ptr64_void____cdecl____TP_WORK_____ptr64___wil::details::DestroyThreadPoolWork_1_::Destroy_wistd::integral_constant_unsigned___int64_0___TP_WORK_____ptr64_0_std::nullptr_t______std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy__TP_WORK_____ptr64_void____cdecl____TP_WORK_____ptr64___wil::details::DestroyThreadPoolWork_1_::Destroy_wistd::integral_constant_unsigned___int64_0___TP_WORK_____ptr64_0_std::nullptr_t_________::emplace_back_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy__TP_WORK_____ptr64_void____cdecl____TP_WORK_____ptr64___wil::details::DestroyThreadPoolWork_1_::Destroy_wistd::integral_constant_unsigned___int64_0___TP_WORK_____ptr64_0_std::nullptr_t________::_1_::catch_68(
        __int64 a1,
        unsigned __int64 *a2)
{
  char *v3; // rbx

  v3 = (char *)a2[16];
  std::_Default_allocator_traits<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>>::destroy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>(
    a1,
    (_TP_WORK **)&v3[8 * a2[17]]);
  std::_Deallocate(v3, a2[14], 8uLL);
  throw;
}
