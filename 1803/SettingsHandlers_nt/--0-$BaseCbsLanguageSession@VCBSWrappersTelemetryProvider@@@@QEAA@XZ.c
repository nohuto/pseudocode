/*
 * XREFs of ??0?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEAA@XZ @ 0x1801615D0
 * Callers:
 *     ?GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@AEAAXPEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@00@Z @ 0x1800514B0 (-GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@AEAAXPEAV-$vector@VCbsLanguage.c)
 * Callees:
 *     ??0?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x1801615F4 (--0-$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z.c)
 */

__int64 __fastcall BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::BaseCbsLanguageSession<CBSWrappersTelemetryProvider>(
        __int64 a1)
{
  BaseCbsSession<CBSWrappersTelemetryProvider>::BaseCbsSession<CBSWrappersTelemetryProvider>(
    a1,
    L"LanguageFeaturesOnDemand",
    0LL);
  return a1;
}
