/*
 * XREFs of ?getSharedFeatureTable@CortanaFeatureConfiguration@@YAPEAUFeatureBehaviorMap@1@XZ @ 0x180268D50
 * Callers:
 *     ?IsSearchAndCortanaSplitEnabled@@YAEXZ @ 0x18025F24C (-IsSearchAndCortanaSplitEnabled@@YAEXZ.c)
 *     ?IsWideSearchBoxWidthEnabled@@YAEXZ @ 0x18025F480 (-IsWideSearchBoxWidthEnabled@@YAEXZ.c)
 * Callees:
 *     <none>
 */

CortanaFeatureConfiguration::FeatureBehaviorMap *__fastcall CortanaFeatureConfiguration::getSharedFeatureTable()
{
  __int128 v0; // xmm0
  __int128 v1; // xmm0
  __int128 v2; // xmm0
  __int128 v3; // xmm0
  __int128 v4; // xmm0
  __int128 v5; // xmm0
  __int128 v6; // xmm0
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  __int128 v17; // xmm0
  __int128 v18; // xmm0
  __int128 v19; // xmm0
  __int128 v20; // xmm0
  __int128 v21; // xmm0
  __int128 v22; // xmm0
  __int128 v23; // xmm0
  __int128 v24; // xmm0
  __int128 v25; // xmm0
  __int128 v26; // xmm0
  __int128 v27; // xmm0
  __int128 v28; // xmm0
  __int128 v29; // xmm0
  __int128 v30; // xmm0
  __int128 v32; // [rsp+0h] [rbp-20h]

  if ( !CortanaFeatureConfiguration::initialized )
  {
    *((_QWORD *)&v32 + 1) = 0x300000001LL;
    *(_QWORD *)&v32 = L"ImmersiveSearchTheme";
    v0 = v32;
    *((_QWORD *)&v32 + 1) = 0x100000000LL;
    *(_QWORD *)&v32 = L"ImageSnipSearch";
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[0].featureName = v0;
    v1 = v32;
    *(_QWORD *)&v32 = L"PWILOActivityUploadEnabled";
    *((_QWORD *)&v32 + 1) = 0x100000000LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[1].featureName = v1;
    CortanaFeatureConfiguration::g_SharedfeatureTable[0].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[2].featureName = v32;
    *(_QWORD *)&v32 = L"SearchBoxBorderColor";
    *((_QWORD *)&v32 + 1) = 0x3300000000000001LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[3].featureName = (unsigned __int64)L"SearchAndCortanaSplit_WideSearchBoxWidth";
    v2 = v32;
    *(_QWORD *)&v32 = L"SearchBoxBorderColorInDarkMode";
    CortanaFeatureConfiguration::g_SharedfeatureTable[1].featureValue.strFeatureValue = 0LL;
    *((_QWORD *)&v32 + 1) = 0x33FFFFFF00000001LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[4].featureName = v2;
    v3 = v32;
    *(_QWORD *)&v32 = L"SearchBoxBorderColorInDarkModeLightApp";
    HIDWORD(v32) = 855638016;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[5].featureName = v3;
    v4 = v32;
    *(_QWORD *)&v32 = L"SearchBoxBorderColorOnHover";
    CortanaFeatureConfiguration::g_SharedfeatureTable[2].featureValue.strFeatureValue = 0LL;
    *((_QWORD *)&v32 + 1) = 0x4B00000000000001LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[3].featureValue.strFeatureValue = 0LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[4].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[6].featureName = v4;
    CortanaFeatureConfiguration::g_SharedfeatureTable[5].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[7].featureName = v32;
    *(_QWORD *)&v32 = L"SearchBoxBorderColorOnHoverInDarkMode";
    *((_QWORD *)&v32 + 1) = 0x4BFFFFFF00000001LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[6].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[8].featureName = v32;
    CortanaFeatureConfiguration::g_SharedfeatureTable[7].featureValue.strFeatureValue = 0LL;
    *(_QWORD *)&v32 = L"SearchBoxBorderColorOnHoverInDarkModeLightApp";
    *((_QWORD *)&v32 + 1) = 0x4B00000000000001LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[8].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[9].featureName = v32;
    CortanaFeatureConfiguration::g_SharedfeatureTable[9].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[10].featureName = (unsigned __int64)L"SearchBoxBorderColorShouldMatchTaskbar";
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[11].featureName = (unsigned __int64)L"SearchBoxBorderColorShouldMatchTaskbarInDarkMode";
    *(_QWORD *)&v32 = L"SearchBoxBorderThickness";
    CortanaFeatureConfiguration::g_SharedfeatureTable[10].featureValue.strFeatureValue = 0LL;
    *((_QWORD *)&v32 + 1) = 0x100000001LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[12].featureName = (unsigned __int64)L"SearchBoxBorderColorShouldMatchTaskbarInDarkModeLightApp";
    v5 = v32;
    *(_QWORD *)&v32 = L"SearchBoxBorderThicknessInDarkMode";
    *((_QWORD *)&v32 + 1) = 0x100000001LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[13].featureName = v5;
    v6 = v32;
    *(_QWORD *)&v32 = L"SearchBoxBorderThicknessInDarkModeLightApp";
    CortanaFeatureConfiguration::g_SharedfeatureTable[11].featureValue.strFeatureValue = 0LL;
    *((_QWORD *)&v32 + 1) = 0x100000001LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[14].featureName = v6;
    v7 = v32;
    *(_QWORD *)&v32 = L"SearchBoxBorderThicknessOnHover";
    *((_QWORD *)&v32 + 1) = 0x200000001LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[12].featureValue.strFeatureValue = 0LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[13].featureValue.strFeatureValue = 0LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[14].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[15].featureName = v7;
    v8 = v32;
    *(_QWORD *)&v32 = L"SearchBoxBorderThicknessOnHoverInDarkMode";
    CortanaFeatureConfiguration::g_SharedfeatureTable[15].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[16].featureName = v8;
    *((_QWORD *)&v32 + 1) = 0x200000001LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[16].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[17].featureName = v32;
    CortanaFeatureConfiguration::g_SharedfeatureTable[17].featureValue.strFeatureValue = 0LL;
    *((_QWORD *)&v32 + 1) = 0x200000001LL;
    *(_QWORD *)&v32 = L"SearchBoxBorderThicknessOnHoverInDarkModeLightApp";
    v9 = v32;
    *(_QWORD *)&v32 = L"SearchBoxBorderThicknessOnAppVisible";
    *((_QWORD *)&v32 + 1) = 0x200000001LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[18].featureName = v9;
    v10 = v32;
    *(_QWORD *)&v32 = L"SearchBoxBorderThicknessOnAppVisibleInDarkMode";
    *((_QWORD *)&v32 + 1) = 0x200000001LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[19].featureName = v10;
    v11 = v32;
    *(_QWORD *)&v32 = L"SearchBoxBorderThicknessOnAppVisibleInDarkModeLightApp";
    *((_QWORD *)&v32 + 1) = 0x200000001LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[18].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[20].featureName = v11;
    v12 = v32;
    *(_QWORD *)&v32 = L"SearchBoxBorderThicknessThreshold";
    *((_QWORD *)&v32 + 1) = 0xA00000001LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[21].featureName = v12;
    CortanaFeatureConfiguration::g_SharedfeatureTable[19].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[22].featureName = v32;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[23].featureName = (unsigned __int64)L"SearchBoxBorderOnlyOnTop";
    CortanaFeatureConfiguration::g_SharedfeatureTable[20].featureValue.strFeatureValue = 0LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[21].featureValue.strFeatureValue = 0LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[22].featureValue.strFeatureValue = 0LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[23].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[24].featureName = (unsigned __int64)L"SearchBoxBorderOnlyOnTopInDarkMode";
    *((_QWORD *)&v32 + 1) = 0x100000000LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[24].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[25].featureName = (unsigned __int64)L"SearchBoxBorderOnlyOnTopInDarkModeLightApp";
    *(_QWORD *)&v32 = L"SearchBoxIbeamPointerOnHover";
    CortanaFeatureConfiguration::g_SharedfeatureTable[25].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[26].featureName = (unsigned __int64)L"SearchBoxDragAndDrop";
    CortanaFeatureConfiguration::g_SharedfeatureTable[26].featureValue.strFeatureValue = 0LL;
    v13 = v32;
    *((_QWORD *)&v32 + 1) = 2LL;
    *(_QWORD *)&v32 = L"SearchBoxText";
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[27].featureName = v13;
    v14 = v32;
    *(_QWORD *)&v32 = L"SearchBoxText_NTP";
    *((_QWORD *)&v32 + 1) = 2LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[27].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[28].featureName = v14;
    v15 = v32;
    *(_QWORD *)&v32 = L"SearchBoxTransparencyBackground";
    *((_QWORD *)&v32 + 1) = 0x6400000001LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[28].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[29].featureName = v15;
    v16 = v32;
    *(_QWORD *)&v32 = L"SearchBoxTransparencyBackgroundInDarkMode";
    *((_QWORD *)&v32 + 1) = 0x1400000001LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[29].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[30].featureName = v16;
    v17 = v32;
    *(_QWORD *)&v32 = L"SearchBoxTransparencyBackgroundInDarkModeLightApp";
    *((_QWORD *)&v32 + 1) = 0x5F00000001LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[31].featureName = v17;
    v18 = v32;
    *(_QWORD *)&v32 = L"SearchBoxTransparencyHighlight";
    CortanaFeatureConfiguration::g_SharedfeatureTable[30].featureValue.strFeatureValue = 0LL;
    HIDWORD(v32) = 100;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[32].featureName = v18;
    v19 = v32;
    *(_QWORD *)&v32 = L"SearchBoxTransparencyHighlightInDarkMode";
    *((_QWORD *)&v32 + 1) = 0x1900000001LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[31].featureValue.strFeatureValue = 0LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[32].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[39].featureName = v19;
    v20 = v32;
    *(_QWORD *)&v32 = L"SearchBoxTransparencyHighlightInDarkModeLightApp";
    HIDWORD(v32) = 100;
    CortanaFeatureConfiguration::g_SharedfeatureTable[39].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[40].featureName = v20;
    CortanaFeatureConfiguration::g_SharedfeatureTable[40].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[41].featureName = v32;
    *(_QWORD *)&v32 = L"SearchBoxTransparencyForeground";
    CortanaFeatureConfiguration::g_SharedfeatureTable[41].featureValue.strFeatureValue = 0LL;
    *((_QWORD *)&v32 + 1) = 0x5200000001LL;
    v21 = v32;
    *((_QWORD *)&v32 + 1) = 0x5200000001LL;
    *(_QWORD *)&v32 = L"SearchBoxTransparencyForegroundInDarkMode";
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[33].featureName = v21;
    v22 = v32;
    *(_QWORD *)&v32 = L"SearchBoxTransparencyForegroundInDarkModeLightApp";
    *((_QWORD *)&v32 + 1) = 0x5200000001LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[34].featureName = v22;
    v23 = v32;
    *(_QWORD *)&v32 = L"SearchBoxTransparencyForegroundHighlight";
    *((_QWORD *)&v32 + 1) = 0x5200000001LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[33].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[35].featureName = v23;
    v24 = v32;
    *(_QWORD *)&v32 = L"SearchBoxTransparencyForegroundHighlightInDarkMode";
    *((_QWORD *)&v32 + 1) = 0x5200000001LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[34].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[36].featureName = v24;
    v25 = v32;
    *(_QWORD *)&v32 = L"SearchBoxTransparencyForegroundHighlightInDarkModeLightApp";
    *((_QWORD *)&v32 + 1) = 0x5200000001LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[37].featureName = v25;
    v26 = v32;
    *((_QWORD *)&v32 + 1) = 0x100000000LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[35].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[38].featureName = v26;
    *(_QWORD *)&v32 = L"SearchBoxTransparencyTextLightInDarkMode";
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[42].featureName = (unsigned __int64)L"SearchBoxTransparencyTextLight";
    CortanaFeatureConfiguration::g_SharedfeatureTable[36].featureValue.strFeatureValue = 0LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[37].featureValue.strFeatureValue = 0LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[38].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[43].featureName = v32;
    CortanaFeatureConfiguration::g_SharedfeatureTable[42].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[44].featureName = (unsigned __int64)L"SearchBoxTransparencyTextLightInDarkModeLightApp";
    *((_QWORD *)&v32 + 1) = 0x100000000LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[43].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[45].featureName = (unsigned __int64)L"SearchBoxTransparencyTextLightHighlight";
    CortanaFeatureConfiguration::g_SharedfeatureTable[44].featureValue.strFeatureValue = 0LL;
    *(_QWORD *)&v32 = L"SearchBoxTransparencyTextLightHighlightInDarkMode";
    CortanaFeatureConfiguration::g_SharedfeatureTable[45].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[46].featureName = v32;
    *(_QWORD *)&v32 = L"WideQFDelta";
    *((_QWORD *)&v32 + 1) = 1LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[47].featureName = (unsigned __int64)L"SearchBoxTransparencyTextLightHighlightInDarkModeLightApp";
    v27 = v32;
    *(_QWORD *)&v32 = L"WideAtStartupDelta";
    HIDWORD(v32) = 440;
    CortanaFeatureConfiguration::g_SharedfeatureTable[46].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[56].featureName = v27;
    v28 = v32;
    *(_QWORD *)&v32 = L"WideAtStartupDeltaMinWidthThreshold";
    HIDWORD(v32) = 1024;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[54].featureName = v28;
    v29 = v32;
    *(_QWORD *)&v32 = L"SearchBoxUseSearchIconAtRest";
    *((_QWORD *)&v32 + 1) = 0x100000000LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[55].featureName = v29;
    v30 = v32;
    *(_QWORD *)&v32 = L"SearchButtonUseSearchIcon";
    CortanaFeatureConfiguration::g_SharedfeatureTable[47].featureValue.strFeatureValue = 0LL;
    *((_QWORD *)&v32 + 1) = 0x100000000LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[48].featureName = v30;
    CortanaFeatureConfiguration::g_SharedfeatureTable[56].featureValue.strFeatureValue = 0LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[54].featureValue.strFeatureValue = 0LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[55].featureValue.strFeatureValue = 0LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[48].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[49].featureName = v32;
    *(_QWORD *)&v32 = L"StartUISearchSuggestion";
    CortanaFeatureConfiguration::g_SharedfeatureTable[49].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[50].featureName = (unsigned __int64)L"SearchBoxForceOff";
    *((_QWORD *)&v32 + 1) = 1LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[50].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[51].featureName = v32;
    *(_QWORD *)&v32 = L"StartUISearchUpsellHeaderText";
    CortanaFeatureConfiguration::g_SharedfeatureTable[51].featureValue.strFeatureValue = 0LL;
    *((_QWORD *)&v32 + 1) = 2LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[52].featureName = v32;
    *(_QWORD *)&v32 = L"StartUISearchUpsellHeaderTextLanguage";
    *((_QWORD *)&v32 + 1) = 2LL;
    CortanaFeatureConfiguration::g_SharedfeatureTable[52].featureValue.strFeatureValue = 0LL;
    *(_OWORD *)&CortanaFeatureConfiguration::g_SharedfeatureTable[53].featureName = v32;
    CortanaFeatureConfiguration::initialized = 1;
    CortanaFeatureConfiguration::g_SharedfeatureTable[53].featureValue.strFeatureValue = 0LL;
  }
  return CortanaFeatureConfiguration::g_SharedfeatureTable;
}
