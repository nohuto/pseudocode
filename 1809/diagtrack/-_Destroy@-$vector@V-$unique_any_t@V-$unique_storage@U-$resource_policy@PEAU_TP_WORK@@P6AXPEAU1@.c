/*
 * XREFs of ?_Destroy@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAAXPEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@0@Z @ 0x18006E758
 * Callers:
 *     _std::vector_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy__TP_WORK_____ptr64_void_(__cdecl_)(_TP_WORK_____ptr64)_&wil::details::DestroyThreadPoolWork_1_::Destroy_wistd::integral_constant_unsigned___int64_0___TP_WORK_____ptr64_0_std::nullptr_t______std::allocator_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy__TP_WORK_____ptr64_void_(__cdecl_)(_TP_WORK_____ptr64)_&wil::details::DestroyThreadPoolWork_1_::Destroy_wistd::integral_constant_unsigned___int64_0___TP_WORK_____ptr64_0_std::nullptr_t_________::_Emplace_reallocate_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy__TP_WORK_____ptr64_void_(__cdecl_)(_TP_WORK_____ptr64)_&wil::details::DestroyThreadPoolWork_1_::Destroy_wistd::integral_constant_unsigned___int64_0___TP_WORK_____ptr64_0_std::nullptr_t________::_1_::catch$35 @ 0x18006A15B (_std--vector_wil--unique_any_t_wil--details--unique_storage_wil--details--resource_policy__TP_WO.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>::_Destroy(
        __int64 a1,
        PTP_WORK *a2,
        PTP_WORK *a3)
{
  PTP_WORK *v4; // rbx
  _TP_WORK *v5; // rdi

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      v5 = *v4;
      if ( *v4 )
      {
        WaitForThreadpoolWorkCallbacks(*v4, 0);
        CloseThreadpoolWork(v5);
      }
      ++v4;
    }
    while ( v4 != a3 );
  }
}
