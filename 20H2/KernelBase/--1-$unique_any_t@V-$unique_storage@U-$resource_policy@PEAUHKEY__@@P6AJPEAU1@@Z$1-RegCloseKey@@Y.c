/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180104684
 * Callers:
 *     IsDeveloperModeEnabled @ 0x180012D60 (IsDeveloperModeEnabled.c)
 *     ??$InitGlobalWithStorage@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@0tip@@@Z @ 0x18009E278 (--$InitGlobalWithStorage@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@$$.c)
 *     ??1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ @ 0x1800AAA50 (--1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ.c)
 *     ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z @ 0x1800AB100 (-Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z.c)
 *     ?EnsureRootKey@TipRegistryStorage@details@tip@@AEAA_NXZ @ 0x1800AB630 (-EnsureRootKey@TipRegistryStorage@details@tip@@AEAA_NXZ.c)
 *     ?Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@@Z @ 0x1800AB6FC (-Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@ti.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800AC27C (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AD458 (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ @ 0x1800B0544 (-_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ.c)
 *     ?save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ @ 0x1800B18EC (-save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ.c)
 *     ?set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip@@SA_N_J@Z @ 0x1800B1978 (-set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip@@SA_N_J@Z.c)
 * Callees:
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 */

LSTATUS __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(
        HKEY *a1)
{
  HKEY v1; // rcx
  LSTATUS result; // eax

  v1 = *a1;
  if ( v1 )
    return RegCloseKey(v1);
  return result;
}
