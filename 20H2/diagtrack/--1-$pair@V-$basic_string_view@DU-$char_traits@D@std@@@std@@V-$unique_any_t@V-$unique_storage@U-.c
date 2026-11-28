/*
 * XREFs of ??1?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18017A400
 * Callers:
 *     _Microsoft::Diagnostics::UtcWatchdog::AddPermanentThread_::_1_::dtor$1 @ 0x1802BCEFC (_Microsoft--Diagnostics--UtcWatchdog--AddPermanentThread_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::dtor$2 @ 0x1802C5310 (_Microsoft--Diagnostics--TriggerListener--StartConsumerThreads_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

int __fastcall std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        __int64 a1)
{
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(a1 + 16));
}
