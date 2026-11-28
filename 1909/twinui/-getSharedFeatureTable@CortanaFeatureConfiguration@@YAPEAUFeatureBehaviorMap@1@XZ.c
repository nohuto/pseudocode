/*
 * XREFs of ?getSharedFeatureTable@CortanaFeatureConfiguration@@YAPEAUFeatureBehaviorMap@1@XZ @ 0x180267B50
 * Callers:
 *     ?IsSearchAndCortanaSplitEnabled@@YAEXZ @ 0x18025E03C (-IsSearchAndCortanaSplitEnabled@@YAEXZ.c)
 *     ?IsWideSearchBoxWidthEnabled@@YAEXZ @ 0x18025E270 (-IsWideSearchBoxWidthEnabled@@YAEXZ.c)
 * Callees:
 *     <none>
 */

struct CortanaFeatureConfiguration::FeatureBehaviorMap *__fastcall CortanaFeatureConfiguration::getSharedFeatureTable(
        CortanaFeatureConfiguration *this)
{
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
  __int128 v31; // xmm0
  __int128 v33; // [rsp+0h] [rbp-20h]

  if ( !byte_1805D68D8 )
  {
    *((_QWORD *)&v33 + 1) = 0x300000001LL;
    *(_QWORD *)&v33 = L"ImmersiveSearchTheme";
    v1 = v33;
    *((_QWORD *)&v33 + 1) = 0x100000000LL;
    *(_QWORD *)&v33 = L"ImageSnipSearch";
    xmmword_1805D6AA0 = v1;
    v2 = v33;
    *(_QWORD *)&v33 = L"PWILOActivityUploadEnabled";
    *((_QWORD *)&v33 + 1) = 0x100000000LL;
    xmmword_1805D6AB8 = v2;
    qword_1805D6AB0 = 0LL;
    xmmword_1805D6AD0 = v33;
    *(_QWORD *)&v33 = L"SearchBoxBorderColor";
    *((_QWORD *)&v33 + 1) = 0x3300000000000001LL;
    xmmword_1805D6AE8 = (unsigned __int64)L"SearchAndCortanaSplit_WideSearchBoxWidth";
    v3 = v33;
    *(_QWORD *)&v33 = L"SearchBoxBorderColorInDarkMode";
    qword_1805D6AC8 = 0LL;
    *((_QWORD *)&v33 + 1) = 0x33FFFFFF00000001LL;
    xmmword_1805D6B00 = v3;
    v4 = v33;
    *(_QWORD *)&v33 = L"SearchBoxBorderColorInDarkModeLightApp";
    HIDWORD(v33) = 855638016;
    xmmword_1805D6B18 = v4;
    v5 = v33;
    *(_QWORD *)&v33 = L"SearchBoxBorderColorOnHover";
    qword_1805D6AE0 = 0LL;
    *((_QWORD *)&v33 + 1) = 0x4B00000000000001LL;
    qword_1805D6AF8 = 0LL;
    qword_1805D6B10 = 0LL;
    xmmword_1805D6B30 = v5;
    qword_1805D6B28 = 0LL;
    xmmword_1805D6B48 = v33;
    *(_QWORD *)&v33 = L"SearchBoxBorderColorOnHoverInDarkMode";
    *((_QWORD *)&v33 + 1) = 0x4BFFFFFF00000001LL;
    qword_1805D6B40 = 0LL;
    xmmword_1805D6B60 = v33;
    qword_1805D6B58 = 0LL;
    *(_QWORD *)&v33 = L"SearchBoxBorderColorOnHoverInDarkModeLightApp";
    *((_QWORD *)&v33 + 1) = 0x4B00000000000001LL;
    qword_1805D6B70 = 0LL;
    xmmword_1805D6B78 = v33;
    qword_1805D6B88 = 0LL;
    xmmword_1805D6B90 = (unsigned __int64)L"SearchBoxBorderColorShouldMatchTaskbar";
    xmmword_1805D6BA8 = (unsigned __int64)L"SearchBoxBorderColorShouldMatchTaskbarInDarkMode";
    *(_QWORD *)&v33 = L"SearchBoxBorderThickness";
    qword_1805D6BA0 = 0LL;
    *((_QWORD *)&v33 + 1) = 0x100000001LL;
    xmmword_1805D6BC0 = (unsigned __int64)L"SearchBoxBorderColorShouldMatchTaskbarInDarkModeLightApp";
    v6 = v33;
    *(_QWORD *)&v33 = L"SearchBoxBorderThicknessInDarkMode";
    *((_QWORD *)&v33 + 1) = 0x100000001LL;
    xmmword_1805D6BD8 = v6;
    v7 = v33;
    *(_QWORD *)&v33 = L"SearchBoxBorderThicknessInDarkModeLightApp";
    qword_1805D6BB8 = 0LL;
    *((_QWORD *)&v33 + 1) = 0x100000001LL;
    xmmword_1805D6BF0 = v7;
    v8 = v33;
    *(_QWORD *)&v33 = L"SearchBoxBorderThicknessOnHover";
    *((_QWORD *)&v33 + 1) = 0x200000001LL;
    qword_1805D6BD0 = 0LL;
    qword_1805D6BE8 = 0LL;
    qword_1805D6C00 = 0LL;
    xmmword_1805D6C08 = v8;
    v9 = v33;
    *(_QWORD *)&v33 = L"SearchBoxBorderThicknessOnHoverInDarkMode";
    qword_1805D6C18 = 0LL;
    xmmword_1805D6C20 = v9;
    *((_QWORD *)&v33 + 1) = 0x200000001LL;
    qword_1805D6C30 = 0LL;
    xmmword_1805D6C38 = v33;
    qword_1805D6C48 = 0LL;
    *((_QWORD *)&v33 + 1) = 0x200000001LL;
    *(_QWORD *)&v33 = L"SearchBoxBorderThicknessOnHoverInDarkModeLightApp";
    v10 = v33;
    *(_QWORD *)&v33 = L"SearchBoxBorderThicknessOnAppVisible";
    *((_QWORD *)&v33 + 1) = 0x200000001LL;
    xmmword_1805D6C50 = v10;
    v11 = v33;
    *(_QWORD *)&v33 = L"SearchBoxBorderThicknessOnAppVisibleInDarkMode";
    *((_QWORD *)&v33 + 1) = 0x200000001LL;
    xmmword_1805D6C68 = v11;
    v12 = v33;
    *(_QWORD *)&v33 = L"SearchBoxBorderThicknessOnAppVisibleInDarkModeLightApp";
    *((_QWORD *)&v33 + 1) = 0x200000001LL;
    qword_1805D6C60 = 0LL;
    xmmword_1805D6C80 = v12;
    v13 = v33;
    *(_QWORD *)&v33 = L"SearchBoxBorderThicknessThreshold";
    *((_QWORD *)&v33 + 1) = 0xA00000001LL;
    xmmword_1805D6C98 = v13;
    qword_1805D6C78 = 0LL;
    xmmword_1805D6CB0 = v33;
    xmmword_1805D6CC8 = (unsigned __int64)L"SearchBoxBorderOnlyOnTop";
    qword_1805D6C90 = 0LL;
    qword_1805D6CA8 = 0LL;
    qword_1805D6CC0 = 0LL;
    qword_1805D6CD8 = 0LL;
    xmmword_1805D6CE0 = (unsigned __int64)L"SearchBoxBorderOnlyOnTopInDarkMode";
    *((_QWORD *)&v33 + 1) = 0x100000000LL;
    qword_1805D6CF0 = 0LL;
    xmmword_1805D6CF8 = (unsigned __int64)L"SearchBoxBorderOnlyOnTopInDarkModeLightApp";
    *(_QWORD *)&v33 = L"SearchBoxIbeamPointerOnHover";
    qword_1805D6D08 = 0LL;
    xmmword_1805D6D10 = (unsigned __int64)L"SearchBoxDragAndDrop";
    qword_1805D6D20 = 0LL;
    v14 = v33;
    *((_QWORD *)&v33 + 1) = 2LL;
    *(_QWORD *)&v33 = L"SearchBoxText";
    xmmword_1805D6D28 = v14;
    v15 = v33;
    *(_QWORD *)&v33 = L"SearchBoxText_NTP";
    *((_QWORD *)&v33 + 1) = 2LL;
    qword_1805D6D38 = 0LL;
    xmmword_1805D6D40 = v15;
    v16 = v33;
    *(_QWORD *)&v33 = L"SearchBoxTransparencyBackground";
    *((_QWORD *)&v33 + 1) = 0x6400000001LL;
    qword_1805D6D50 = 0LL;
    xmmword_1805D6D58 = v16;
    v17 = v33;
    *(_QWORD *)&v33 = L"SearchBoxTransparencyBackgroundInDarkMode";
    *((_QWORD *)&v33 + 1) = 0x1400000001LL;
    qword_1805D6D68 = 0LL;
    xmmword_1805D6D70 = v17;
    v18 = v33;
    *(_QWORD *)&v33 = L"SearchBoxTransparencyBackgroundInDarkModeLightApp";
    *((_QWORD *)&v33 + 1) = 0x5F00000001LL;
    xmmword_1805D6D88 = v18;
    v19 = v33;
    *(_QWORD *)&v33 = L"SearchBoxTransparencyHighlight";
    qword_1805D6D80 = 0LL;
    HIDWORD(v33) = 100;
    xmmword_1805D6DA0 = v19;
    v20 = v33;
    *(_QWORD *)&v33 = L"SearchBoxTransparencyHighlightInDarkMode";
    *((_QWORD *)&v33 + 1) = 0x1900000001LL;
    qword_1805D6D98 = 0LL;
    qword_1805D6DB0 = 0LL;
    xmmword_1805D6E48 = v20;
    v21 = v33;
    *(_QWORD *)&v33 = L"SearchBoxTransparencyHighlightInDarkModeLightApp";
    HIDWORD(v33) = 100;
    qword_1805D6E58 = 0LL;
    xmmword_1805D6E60 = v21;
    qword_1805D6E70 = 0LL;
    xmmword_1805D6E78 = v33;
    *(_QWORD *)&v33 = L"SearchBoxTransparencyForeground";
    qword_1805D6E88 = 0LL;
    *((_QWORD *)&v33 + 1) = 0x5200000001LL;
    v22 = v33;
    *((_QWORD *)&v33 + 1) = 0x5200000001LL;
    *(_QWORD *)&v33 = L"SearchBoxTransparencyForegroundInDarkMode";
    xmmword_1805D6DB8 = v22;
    v23 = v33;
    *(_QWORD *)&v33 = L"SearchBoxTransparencyForegroundInDarkModeLightApp";
    *((_QWORD *)&v33 + 1) = 0x5200000001LL;
    xmmword_1805D6DD0 = v23;
    v24 = v33;
    *(_QWORD *)&v33 = L"SearchBoxTransparencyForegroundHighlight";
    *((_QWORD *)&v33 + 1) = 0x5200000001LL;
    qword_1805D6DC8 = 0LL;
    xmmword_1805D6DE8 = v24;
    v25 = v33;
    *(_QWORD *)&v33 = L"SearchBoxTransparencyForegroundHighlightInDarkMode";
    *((_QWORD *)&v33 + 1) = 0x5200000001LL;
    qword_1805D6DE0 = 0LL;
    xmmword_1805D6E00 = v25;
    v26 = v33;
    *(_QWORD *)&v33 = L"SearchBoxTransparencyForegroundHighlightInDarkModeLightApp";
    *((_QWORD *)&v33 + 1) = 0x5200000001LL;
    xmmword_1805D6E18 = v26;
    v27 = v33;
    *((_QWORD *)&v33 + 1) = 0x100000000LL;
    qword_1805D6DF8 = 0LL;
    xmmword_1805D6E30 = v27;
    *(_QWORD *)&v33 = L"SearchBoxTransparencyTextLightInDarkMode";
    xmmword_1805D6E90 = (unsigned __int64)L"SearchBoxTransparencyTextLight";
    qword_1805D6E10 = 0LL;
    qword_1805D6E28 = 0LL;
    qword_1805D6E40 = 0LL;
    xmmword_1805D6EA8 = v33;
    qword_1805D6EA0 = 0LL;
    xmmword_1805D6EC0 = (unsigned __int64)L"SearchBoxTransparencyTextLightInDarkModeLightApp";
    *((_QWORD *)&v33 + 1) = 0x100000000LL;
    qword_1805D6EB8 = 0LL;
    xmmword_1805D6ED8 = (unsigned __int64)L"SearchBoxTransparencyTextLightHighlight";
    qword_1805D6ED0 = 0LL;
    *(_QWORD *)&v33 = L"SearchBoxTransparencyTextLightHighlightInDarkMode";
    qword_1805D6EE8 = 0LL;
    xmmword_1805D6EF0 = v33;
    *(_QWORD *)&v33 = L"WideQFDelta";
    *((_QWORD *)&v33 + 1) = 1LL;
    xmmword_1805D6F08 = (unsigned __int64)L"SearchBoxTransparencyTextLightHighlightInDarkModeLightApp";
    v28 = v33;
    *(_QWORD *)&v33 = L"WideAtStartupDelta";
    HIDWORD(v33) = 440;
    qword_1805D6F00 = 0LL;
    xmmword_1805D6FE0 = v28;
    v29 = v33;
    *(_QWORD *)&v33 = L"WideAtStartupDeltaMinWidthThreshold";
    HIDWORD(v33) = 1024;
    xmmword_1805D6FB0 = v29;
    v30 = v33;
    *(_QWORD *)&v33 = L"SearchBoxUseSearchIconAtRest";
    *((_QWORD *)&v33 + 1) = 0x100000000LL;
    xmmword_1805D6FC8 = v30;
    v31 = v33;
    *(_QWORD *)&v33 = L"SearchButtonUseSearchIcon";
    qword_1805D6F18 = 0LL;
    *((_QWORD *)&v33 + 1) = 0x100000000LL;
    xmmword_1805D6F20 = v31;
    qword_1805D6FF0 = 0LL;
    qword_1805D6FC0 = 0LL;
    qword_1805D6FD8 = 0LL;
    qword_1805D6F30 = 0LL;
    xmmword_1805D6F38 = v33;
    *(_QWORD *)&v33 = L"StartUISearchSuggestion";
    qword_1805D6F48 = 0LL;
    xmmword_1805D6F50 = (unsigned __int64)L"SearchBoxForceOff";
    *((_QWORD *)&v33 + 1) = 1LL;
    qword_1805D6F60 = 0LL;
    xmmword_1805D6F68 = v33;
    *(_QWORD *)&v33 = L"StartUISearchUpsellHeaderText";
    qword_1805D6F78 = 0LL;
    *((_QWORD *)&v33 + 1) = 2LL;
    xmmword_1805D6F80 = v33;
    *(_QWORD *)&v33 = L"StartUISearchUpsellHeaderTextLanguage";
    *((_QWORD *)&v33 + 1) = 2LL;
    qword_1805D6F90 = 0LL;
    xmmword_1805D6F98 = v33;
    byte_1805D68D8 = 1;
    qword_1805D6FA8 = 0LL;
  }
  return (struct CortanaFeatureConfiguration::FeatureBehaviorMap *)&xmmword_1805D6AA0;
}
