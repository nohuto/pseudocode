/*
 * XREFs of ??$make_pair@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@YA?AU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@0@AEAV?$basic_string_view@DU?$char_traits@D@std@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801A7940
 * Callers:
 *     ?AddPermanentThread@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@PEAX@Z @ 0x1801A896C (-AddPermanentThread@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_traits.c)
 * Callees:
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18013E05C (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAV01@@Z @ 0x18018D9BC (--0-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 */

__int64 __fastcall std::make_pair<std::string_view &,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // rax
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]

  v6 = std::forward<unsigned long const &>(a3);
  v5 = std::forward<unsigned long const &>(a2);
  *(_OWORD *)a1 = *(_OWORD *)std::forward<unsigned long const &>(v5);
  v3 = (_QWORD *)std::forward<unsigned long const &>(v6);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
    (_QWORD *)(a1 + 16),
    v3);
  return a1;
}
