/*
 * XREFs of ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800DDB10
 * Callers:
 *     ?GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800DC690 (-GetDetailsEx@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtag.c)
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800DD720 (-GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800F7460 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F7584 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 */

int __fastcall CPL_LoadCategoryNameFromIndex(int a1, unsigned __int16 *a2, int a3)
{
  int result; // eax
  int v6; // edi
  UINT v7; // ebx

  result = -2147467259;
  if ( a1 >= 0 )
  {
    v6 = 0;
    if ( a1 < 12 )
      v6 = a1;
    v7 = dword_1805E6E38[v6];
    if ( v6 == 1 && IsPersonalizationFeatureAvailable() )
    {
      v7 = 32018;
    }
    else if ( v6 == 2 && (unsigned int)IsOS_OS_ANYSERVER() )
    {
      v7 = 32022;
    }
    else if ( v6 == 6 )
    {
      v7 = 32026;
    }
    if ( LoadStringW(g_hinst, v7, a2, a3) )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
