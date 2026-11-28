/*
 * XREFs of WINRT_WindowsCreateStringReference @ 0x18000CF90
 * Callers:
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180059DD8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x18008E74C (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C8370 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800EA4D4 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?GetIdentifierForAccount@MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x180249050 (-GetIdentifierForAccount@MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_str.c)
 *     ?GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x180249FF0 (-GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA-AV-$basic_string@_W.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WINRT_WindowsCreateStringReference(
        PCWSTR sourceString,
        UINT32 length,
        HSTRING_HEADER *hstringHeader,
        HSTRING *string)
{
  return WindowsCreateStringReference(sourceString, length, hstringHeader, string);
}
