/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAX$$QEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@1@@Z @ 0x18001E37C
 * Callers:
 *     ??$emplace_back@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEAAAEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@1@$$QEAU21@@Z @ 0x180023A90 (--$emplace_back@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6A.c)
 * Callees:
 *     ?_Mylast@?$_Vector_alloc@U?$_Vec_base_types@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@XZ @ 0x1800064A0 (-_Mylast@-$_Vector_alloc@U-$_Vec_base_types@ULoggerEventTraceProperties@Utils@Diagnostics@Micros.c)
 *     ??$construct@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@U12@@?$_Default_allocator_traits@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@1@QEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@1@$$QEAU31@@Z @ 0x18002344C (--$construct@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPE.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180040EE0 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 */

__int64 __fastcall std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Emplace_back_with_unused_capacity<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rax
  __int64 result; // rax
  _QWORD *v5; // [rsp+20h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-28h]

  v2 = (_QWORD *)std::_Vector_alloc<std::_Vec_base_types<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>::_Mylast(a1);
  v7 = std::forward<unsigned long const &>(*v2);
  v3 = std::forward<unsigned long const &>(a1);
  std::_Default_allocator_traits<std::allocator<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>>::construct<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>,std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
    v3,
    v7,
    a2);
  std::_Vector_alloc<std::_Vec_base_types<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>::_Mylast(a1);
  std::_Vector_alloc<std::_Vec_base_types<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>::_Mylast(a1);
  v5 = (_QWORD *)std::_Vector_alloc<std::_Vec_base_types<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>::_Mylast(a1);
  result = *v5 + 16LL;
  *v5 = result;
  return result;
}
