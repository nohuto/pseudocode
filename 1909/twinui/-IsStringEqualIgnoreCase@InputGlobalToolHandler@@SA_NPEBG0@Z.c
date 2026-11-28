/*
 * XREFs of ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x18029987C
 * Callers:
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180283E44 (-_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ?FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1802900DC (-FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180294714 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x180299084 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 * Callees:
 *     <none>
 */

bool __fastcall InputGlobalToolHandler::IsStringEqualIgnoreCase(PCNZWCH lpString1, PCNZWCH lpString2)
{
  return CompareStringW(0x7Fu, 1u, lpString1, -1, lpString2, -1) == 2;
}
