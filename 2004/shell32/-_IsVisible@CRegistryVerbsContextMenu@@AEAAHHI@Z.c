/*
 * XREFs of ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x1800779E8
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180076530 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1802FC088 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x180077DE0 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800787C4 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x18009D890 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800BB7E0 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801DEB24 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QEAAX_NW4Reportin.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsVisible(CRegistryVerbsContextMenu *this, int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // r8
  const WCHAR *ItemPtr; // rax

  v3 = 0;
  if ( (a2
     || CRegistryVerbArray::GetValue(
          (CRegistryVerbsContextMenu *)((char *)this + 128),
          a3,
          0LL,
          L"Extended",
          0LL,
          0LL,
          0LL) < 0)
    && (CRegistryVerbArray::GetValue(
          (CRegistryVerbsContextMenu *)((char *)this + 128),
          a3,
          0LL,
          L"OnlyInBrowserWindow",
          0LL,
          0LL,
          0LL) < 0
     || (int)IUnknown_ServiceExists(*((struct IUnknown **)this + 9), (const struct _GUID *)&SID_SInPlaceBrowser) >= 0) )
  {
    if ( CRegistryVerbArray::GetValue(
           (CRegistryVerbsContextMenu *)((char *)this + 128),
           a3,
           0LL,
           L"OnlyInTabWindow",
           0LL,
           0LL,
           0LL) >= 0 )
    {
      LOBYTE(v6) = 3;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_TabShell>::GetImpl'::`2'::impl,
        0LL,
        v6);
    }
    else if ( CRegistryVerbArray::GetValue(
                (CRegistryVerbsContextMenu *)((char *)this + 128),
                a3,
                0LL,
                L"ProgrammaticAccessOnly",
                0LL,
                0LL,
                0LL) < 0 )
    {
      ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), a3);
      if ( StrCmpICW(ItemPtr + 8, L"printto") )
      {
        if ( !GetSystemMetrics(67) || !CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"HideInSafeMode") )
        {
          if ( CRegistryVerbsContextMenu::_SupportsSelectionMode(this, a3) )
            return 1;
        }
      }
    }
  }
  return v3;
}
