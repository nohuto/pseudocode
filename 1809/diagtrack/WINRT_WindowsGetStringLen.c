/*
 * XREFs of WINRT_WindowsGetStringLen @ 0x1800124D2
 * Callers:
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1802299E0 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
UINT32 __stdcall WINRT_WindowsGetStringLen(HSTRING string)
{
  return WindowsGetStringLen(string);
}
