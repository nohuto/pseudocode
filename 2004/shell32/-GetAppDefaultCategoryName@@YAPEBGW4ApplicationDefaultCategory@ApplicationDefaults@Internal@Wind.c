/*
 * XREFs of ?GetAppDefaultCategoryName@@YAPEBGW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x180283864
 * Callers:
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18028408C (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@E@Z @ 0x1802C9E60 (-DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@.c)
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
