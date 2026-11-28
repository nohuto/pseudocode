/*
 * XREFs of ??R?$_Func_class@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801609A4
 * Callers:
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800D13F8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?Inspect@CustomInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026EAE0 (-Inspect@CustomInspector@Diagnostics@Microsoft@@UEBA_NV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<bool,std::wstring_view>::operator()(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 56);
  if ( !v1 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
