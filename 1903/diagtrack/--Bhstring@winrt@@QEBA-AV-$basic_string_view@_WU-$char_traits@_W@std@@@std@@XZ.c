/*
 * XREFs of ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180083F5C
 * Callers:
 *     ??$assign@Uhstring@winrt@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z @ 0x1800823D0 (--$assign@Uhstring@winrt@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK0@Z @ 0x1800E2534 (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1802151A4 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 *     ?GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x180245E40 (-GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA-AV-$basic_string@_W.c)
 *     ?AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Credentials@Security@Windows@winrt@@0@Z @ 0x180246A2C (-AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Cr.c)
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x180246D60 (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Z @ 0x18027E83C (-WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AE.c)
 * Callees:
 *     WINRT_WindowsGetStringRawBuffer @ 0x18000CD20 (WINRT_WindowsGetStringRawBuffer.c)
 */

PCWSTR *__fastcall winrt::hstring::operator std::wstring_view(HSTRING *a1, PCWSTR *a2)
{
  UINT32 length; // [rsp+30h] [rbp+8h] BYREF

  *a2 = WINRT_WindowsGetStringRawBuffer(*a1, &length);
  a2[1] = (PCWSTR)length;
  return a2;
}
