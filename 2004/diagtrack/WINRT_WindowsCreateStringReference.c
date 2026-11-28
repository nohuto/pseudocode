/*
 * XREFs of WINRT_WindowsCreateStringReference @ 0x18015FD12
 * Callers:
 *     ??$call@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUClientAttributes@Flighting@Internal@Windows@2@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@Z @ 0x18012BBA4 (--$call@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@-$factory_cache_entry@UClientAttributes@.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x18012BEBC (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ??$call@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?AUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@2@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@Z @ 0x18012C51C (--$call@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@-$factory_cache_entry@UOnlineIdServiceTi.c)
 *     ??$call@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@2@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@Z @ 0x18012D024 (--$call@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@-$factory_cache_entry@UWebTokenRequest@C.c)
 *     ??$call@AEAV_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_@@@Z @ 0x18012D964 (--$call@AEAV_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_@@@-$factory_cache_entry@UWebAuthentication.c)
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x1801426C0 (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180147404 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18014A098 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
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
