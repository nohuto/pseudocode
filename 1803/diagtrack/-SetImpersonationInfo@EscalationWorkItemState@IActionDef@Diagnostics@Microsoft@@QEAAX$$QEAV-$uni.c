/*
 * XREFs of ?SetImpersonationInfo@EscalationWorkItemState@IActionDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18001B18C
 * Callers:
 *     ?TryImpersonateFromRpc@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@@Z @ 0x18001B1D0 (-TryImpersonateFromRpc@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEAVEscalationWor.c)
 *     ?TryImpersonateFromTriggers@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@@Z @ 0x18001B310 (-TryImpersonateFromTriggers@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEAVEscalati.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B72A4 (--4-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 */

char *__fastcall Microsoft::Diagnostics::IActionDef::EscalationWorkItemState::SetImpersonationInfo(
        __int64 a1,
        __int64 a2,
        const void **a3)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(a1 + 16);
  return std::wstring::assign((char *)(a1 + 24), *a3, _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]);
}
