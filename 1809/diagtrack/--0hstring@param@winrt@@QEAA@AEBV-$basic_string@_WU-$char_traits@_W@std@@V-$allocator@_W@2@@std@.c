/*
 * XREFs of ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D4834
 * Callers:
 *     _lambda_96211a623d9e89c4b5a1202427949606_::operator() @ 0x18001E708 (_lambda_96211a623d9e89c4b5a1202427949606_--operator().c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800EDE98 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1802299E0 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 *     ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18024F690 (-Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     WINRT_WindowsCreateStringReference @ 0x18000CE3C (WINRT_WindowsCreateStringReference.c)
 */

HSTRING *__fastcall winrt::param::hstring::hstring(HSTRING *string, const WCHAR *sourceString)
{
  const WCHAR *v3; // rax

  v3 = sourceString;
  if ( *((_QWORD *)sourceString + 3) >= 8uLL )
    v3 = *(const WCHAR **)sourceString;
  WINRT_WindowsCreateStringReference(v3, *((_QWORD *)sourceString + 2), (HSTRING_HEADER *)(string + 1), string);
  return string;
}
