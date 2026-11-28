/*
 * XREFs of ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x1800676A8
 * Callers:
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x1800675B8 (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 * Callees:
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x180051ADC (-_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z.c)
 *     ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x1800674A0 (-_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006778C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@.c)
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180068990 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbArray::AddKeys(int **this, HKEY a2, char *a3)
{
  int v6; // ebx
  int v7; // esi
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService();
  CRegistryVerbArray::AddStateRepoVerbs((CRegistryVerbArray *)this);
  v6 = 0;
  if ( *this )
    v7 = **this;
  else
    v7 = 0;
  if ( !RegOpenKeyExW(a2, L"Shell", 0, 0x20019u, &hKey) )
  {
    CRegistryVerbArray::_AddOrderedKeys((CRegistryVerbArray *)this, hKey, a2, a3);
    CRegistryVerbArray::_AddEnumKeys((HDSA *)this, hKey, a2);
    RegCloseKey(hKey);
  }
  wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService();
  if ( *this )
    v6 = **this;
  return (unsigned int)(v6 - v7);
}
