/*
 * XREFs of ?GetAppDefaultCategoryName@@YAPEBGW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x180254A88
 * Callers:
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x180254E90 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@E@Z @ 0x180293890 (-DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall GetAppDefaultCategoryName(int a1)
{
  const WCHAR *v1; // rdx

  v1 = &pszStart;
  if ( !a1 )
    return L"Music";
  if ( a1 == 1 )
    return L"Video";
  return v1;
}
