/*
 * XREFs of ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180064BF8
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180063900 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18008F9F8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x180091D74 (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180114CDC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA.c)
 *     DoesBoundedItemArrayMatchAQS @ 0x1801F57B4 (DoesBoundedItemArrayMatchAQS.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsDefaultVerb(CRegistryVerbsContextMenu *this, int a2)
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
  unsigned int *v14; // [rsp+28h] [rbp-20h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  v4 = (*((_BYTE *)this + 172) & 0x20) == 0;
  LODWORD(v15) = 0;
  if ( v4 )
  {
    wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsageToService();
    CoTaskMemFree(0LL);
    v6 = (struct _DSA *)*((_QWORD *)this + 16);
    v7 = 0LL;
    pv = 0LL;
    if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(v6, a2) + 1) )
    {
      ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), a2);
      v9 = SHRegAllocData(ItemPtr[1], 0LL, L"DefaultAppliesTo", 2, &pv, v14);
      v10 = 0;
      if ( v9 < 0 )
        v10 = v9;
      if ( v10 >= 0 )
        goto LABEL_11;
      v7 = pv;
    }
    CoTaskMemFree(v7);
    v11 = (HKEY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), a2);
    if ( SHRegAllocData(v11[1], 0LL, L"DefaultAppliesTo", 2, &pv, v14) < 0 )
    {
      v12 = pv;
LABEL_9:
      CoTaskMemFree(v12);
      return v2;
    }
LABEL_11:
    v12 = pv;
    if ( *(_WORD *)pv )
    {
      if ( CRegistryVerbsContextMenu::_GetItemCount(this) == 1 )
      {
        DoesBoundedItemArrayMatchAQS(*((struct IShellItemArray **)this + 12), (__int64)&v15);
        v2 = v15;
      }
    }
    else
    {
      v2 = 1;
    }
    goto LABEL_9;
  }
  return v2;
}
