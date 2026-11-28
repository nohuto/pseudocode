/*
 * XREFs of ??1?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18007F298
 * Callers:
 *     _Microsoft::Diagnostics::UtcWatchdog::AddPermanentThread_::_1_::dtor$1 @ 0x1800A8701 (_Microsoft--Diagnostics--UtcWatchdog--AddPermanentThread_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::dtor$2 @ 0x18016246B (_Microsoft--Diagnostics--TriggerListener--StartConsumerThreads_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::IsPersonalizationEnabled_::_1_::dtor$1 @ 0x1801BAFE0 (_Microsoft--Diagnostics--PrivacyEvents--IsPersonalizationEnabled_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::OnUserLogon_::_1_::dtor$1 @ 0x1801BB2AA (_Microsoft--Diagnostics--PrivacyEvents--OnUserLogon_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser_::_1_::dtor$0 @ 0x1801BB492 (_Microsoft--Diagnostics--PrivacyEvents--UpdatePersonalizationPolicyForUser_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall std::pair<unsigned __int64,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~pair<unsigned __int64,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        __int64 a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = *(char **)(a1 + 8);
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
