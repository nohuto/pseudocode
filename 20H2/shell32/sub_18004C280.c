/*
 * XREFs of sub_18004C280 @ 0x18004C280
 * Callers:
 *     sub_180030EB0 @ 0x180030EB0 (sub_180030EB0.c)
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_180094E44 @ 0x180094E44 (sub_180094E44.c)
 *     sub_1800B0440 @ 0x1800B0440 (sub_1800B0440.c)
 *     sub_1800EA2F8 @ 0x1800EA2F8 (sub_1800EA2F8.c)
 *     sub_1800EABC0 @ 0x1800EABC0 (sub_1800EABC0.c)
 *     SHELL32_61 @ 0x1800F5BD0 (SHELL32_61.c)
 *     OpenAs_RunDLLW @ 0x1801C6BA0 (OpenAs_RunDLLW.c)
 *     sub_1801C78D0 @ 0x1801C78D0 (sub_1801C78D0.c)
 *     PrepareDiscForBurnRunDllW @ 0x1801CB760 (PrepareDiscForBurnRunDllW.c)
 *     sub_1801E0AD4 @ 0x1801E0AD4 (sub_1801E0AD4.c)
 *     sub_180209D4C @ 0x180209D4C (sub_180209D4C.c)
 *     SHFormatDrive @ 0x180223CA0 (SHFormatDrive.c)
 *     SHGetLocalizedName @ 0x18022DD60 (SHGetLocalizedName.c)
 *     SHELL32_946 @ 0x18022DE10 (SHELL32_946.c)
 *     SHRemoveLocalizedName @ 0x18022E5E0 (SHRemoveLocalizedName.c)
 *     SHSetLocalizedName @ 0x18022E680 (SHSetLocalizedName.c)
 *     sub_18023C228 @ 0x18023C228 (sub_18023C228.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_0 @ 0x180254E60 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_0.c)
 *     sub_18026A250 @ 0x18026A250 (sub_18026A250.c)
 *     SHBrowseForFolderA @ 0x18028BA00 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x18028BC30 (SHBrowseForFolderW.c)
 *     sub_1802A48F0 @ 0x1802A48F0 (sub_1802A48F0.c)
 *     SHEmptyRecycleBinW @ 0x1802AA650 (SHEmptyRecycleBinW.c)
 *     sub_1802F4708 @ 0x1802F4708 (sub_1802F4708.c)
 *     sub_18033F240 @ 0x18033F240 (sub_18033F240.c)
 *     sub_18033FEF0 @ 0x18033FEF0 (sub_18033FEF0.c)
 *     sub_1803997D0 @ 0x1803997D0 (sub_1803997D0.c)
 *     sub_1803A3CE0 @ 0x1803A3CE0 (sub_1803A3CE0.c)
 *     sub_1803AF3D0 @ 0x1803AF3D0 (sub_1803AF3D0.c)
 *     sub_1803AF5B0 @ 0x1803AF5B0 (sub_1803AF5B0.c)
 *     sub_1803AF7E0 @ 0x1803AF7E0 (sub_1803AF7E0.c)
 *     sub_180423BA0 @ 0x180423BA0 (sub_180423BA0.c)
 *     sub_180423C20 @ 0x180423C20 (sub_180423C20.c)
 *     sub_180423C80 @ 0x180423C80 (sub_180423C80.c)
 *     sub_180425F90 @ 0x180425F90 (sub_180425F90.c)
 *     sub_1804545D0 @ 0x1804545D0 (sub_1804545D0.c)
 *     sub_18047E960 @ 0x18047E960 (sub_18047E960.c)
 *     sub_18047ED94 @ 0x18047ED94 (sub_18047ED94.c)
 *     sub_18048C5A8 @ 0x18048C5A8 (sub_18048C5A8.c)
 *     sub_1804A1884 @ 0x1804A1884 (sub_1804A1884.c)
 *     sub_18050B9BC @ 0x18050B9BC (sub_18050B9BC.c)
 *     SHELL32_812 @ 0x18050BB20 (SHELL32_812.c)
 *     SHELL32_813 @ 0x18050BBC0 (SHELL32_813.c)
 *     sub_18051AC80 @ 0x18051AC80 (sub_18051AC80.c)
 * Callees:
 *     <none>
 */

HRESULT sub_18004C280()
{
  HRESULT result; // eax

  result = CoInitializeEx(0LL, 6u);
  if ( result == 1 )
    return 0;
  if ( result == -2147417850 )
  {
    result = CoInitializeEx(0LL, 4u);
    if ( result == 1 )
      return 0;
    if ( result == -2147417850 )
      return 1;
  }
  return result;
}
