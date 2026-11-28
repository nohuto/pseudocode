/*
 * XREFs of ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18003D248
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003D340 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003C9D4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@wil@@CA.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x18003E244 (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     ?GetString@CRegistryVerbArray@@QEAAJHPEBGPEAPEAG@Z @ 0x18003EC20 (-GetString@CRegistryVerbArray@@QEAAJHPEBGPEAPEAG@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180095AF4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     DoesBoundedItemArrayMatchAQS @ 0x1801ABA28 (DoesBoundedItemArrayMatchAQS.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsDefaultVerb(CRegistryVerbsContextMenu *this, int a2)
{
  unsigned int v2; // edi
  bool v4; // zf
  const unsigned __int16 *v6; // r8
  HKEY *ItemPtr; // rax
  void *v8; // rbx
  unsigned int *v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  v4 = (*((_BYTE *)this + 172) & 0x20) == 0;
  LODWORD(v11) = 0;
  if ( v4 )
  {
    pv = 0LL;
    wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsageToService();
    CoTaskMemFree(0LL);
    if ( CRegistryVerbArray::GetString(
           (CRegistryVerbsContextMenu *)((char *)this + 128),
           a2,
           v6,
           (unsigned __int16 **)&pv) >= 0
      || (CoTaskMemFree(pv),
          ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), a2),
          SHRegAllocData(ItemPtr[1], 0LL, L"DefaultAppliesTo", 2, &pv, v10) >= 0) )
    {
      v8 = pv;
      if ( *(_WORD *)pv )
      {
        if ( CRegistryVerbsContextMenu::_GetItemCount(this) == 1 )
        {
          DoesBoundedItemArrayMatchAQS(*((struct IShellItemArray **)this + 12), (__int64)&v11);
          v2 = v11;
        }
      }
      else
      {
        v2 = 1;
      }
    }
    else
    {
      v8 = pv;
    }
    CoTaskMemFree(v8);
  }
  return v2;
}
