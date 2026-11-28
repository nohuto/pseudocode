/*
 * XREFs of ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180034EC8
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180033D40 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x180001B44 (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180060548 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800AEF78 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     DoesBoundedItemArrayMatchAQS @ 0x1801F20C4 (DoesBoundedItemArrayMatchAQS.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsDefaultVerb(CRegistryVerbsContextMenu *this, int i)
{
  unsigned int v2; // edi
  bool v4; // zf
  struct _DSA *v6; // rcx
  void *v7; // rbx
  HKEY *ItemPtr; // rax
  int v9; // eax
  int v10; // ecx
  HKEY *v11; // rax
  void *v12; // rbx
  unsigned int *v14; // [rsp+28h] [rbp-28h]
  __int64 v15; // [rsp+30h] [rbp-20h]
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  v4 = (*((_BYTE *)this + 172) & 0x20) == 0;
  LODWORD(v16) = 0;
  if ( v4 )
  {
    if ( (`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
      wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState();
    LODWORD(v15) = 4;
    LODWORD(pv) = 4;
    BYTE4(v15) = 3;
    WORD2(pv) = WORD2(v15);
    wil::details::ReportUsageToService(
      &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetFeaturePropertyCache'::`2'::data,
      5643234LL,
      &pv,
      1LL,
      3,
      1LL,
      v15);
    CoTaskMemFree(0LL);
    v6 = (struct _DSA *)*((_QWORD *)this + 16);
    v7 = 0LL;
    pv = 0LL;
    if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(v6, i) + 1) )
    {
      ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), i);
      v9 = SHRegAllocData(ItemPtr[1], 0LL, L"DefaultAppliesTo", 2, &pv, v14);
      v10 = 0;
      if ( v9 < 0 )
        v10 = v9;
      if ( v10 >= 0 )
        goto LABEL_13;
      v7 = pv;
    }
    CoTaskMemFree(v7);
    v11 = (HKEY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), i);
    if ( SHRegAllocData(v11[1], 0LL, L"DefaultAppliesTo", 2, &pv, v14) < 0 )
    {
      v12 = pv;
LABEL_11:
      CoTaskMemFree(v12);
      return v2;
    }
LABEL_13:
    v12 = pv;
    if ( *(_WORD *)pv )
    {
      if ( (unsigned int)CRegistryVerbsContextMenu::_GetItemCount(this) == 1 )
      {
        DoesBoundedItemArrayMatchAQS(*((struct IShellItemArray **)this + 12), (__int64)&v16);
        v2 = v16;
      }
    }
    else
    {
      v2 = 1;
    }
    goto LABEL_11;
  }
  return v2;
}
