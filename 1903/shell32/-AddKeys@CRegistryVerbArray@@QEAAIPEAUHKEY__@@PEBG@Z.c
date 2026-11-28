/*
 * XREFs of ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x1800636B8
 * Callers:
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x1800664D4 (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 * Callees:
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x18004A4BC (-_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z.c)
 *     ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x1800635A0 (-_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180064F1C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@.c)
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180068B6C (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbArray::AddKeys(CRegistryVerbArray *this, HKEY a2, const unsigned __int16 *a3)
{
  int v6; // ebx
  int v7; // esi
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService();
  CRegistryVerbArray::AddStateRepoVerbs(this);
  v6 = 0;
  if ( *(_QWORD *)this )
    v7 = **(_DWORD **)this;
  else
    v7 = 0;
  if ( !RegOpenKeyExW(a2, L"Shell", 0, 0x20019u, &hKey) )
  {
    CRegistryVerbArray::_AddOrderedKeys(this, hKey, a2, a3);
    CRegistryVerbArray::_AddEnumKeys((struct _DSA **)this, hKey, a2);
    RegCloseKey(hKey);
  }
  wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsageToService();
  if ( *(_QWORD *)this )
    v6 = **(_DWORD **)this;
  return (unsigned int)(v6 - v7);
}
