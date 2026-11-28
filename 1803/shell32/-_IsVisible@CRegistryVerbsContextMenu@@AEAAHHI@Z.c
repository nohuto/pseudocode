/*
 * XREFs of ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x18003D908
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18003DA88 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x18003DCCC (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18003DD00 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800DE668 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerNewTabAffordance@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180184A50 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerNewTabAffordance@@@wil@@.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsVisible(CRegistryVerbsContextMenu *this, int a2, unsigned int a3)
{
  unsigned int v3; // esi
  BOOL v6; // ecx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  BOOL v11; // eax
  int IsValuePresent; // eax
  BOOL v13; // ecx
  const WCHAR *ItemPtr; // rax
  int v15; // eax
  BOOL v16; // ecx
  BOOL v18; // [rsp+20h] [rbp-10h]
  BOOL v19; // [rsp+20h] [rbp-10h]
  BOOL v20; // [rsp+20h] [rbp-10h]

  v3 = 1;
  v18 = 1;
  if ( !a2 )
  {
    v18 = CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"Extended") == 0;
    if ( !v18 )
      return 0;
  }
  if ( (unsigned int)CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"OnlyInBrowserWindow") )
  {
    v6 = (int)IUnknown_ServiceExists(*((struct IUnknown **)this + 9), (const struct _GUID *)&SID_SInPlaceBrowser) >= 0;
    v18 = v6;
  }
  else
  {
    v6 = v18;
  }
  if ( !v6 )
    return 0;
  if ( (unsigned int)CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"OnlyInTabWindow") )
  {
    LOBYTE(v7) = 101;
    wil::Feature<__WilFeatureTraits_Feature_FileExplorerNewTabAffordance>::ReportUsageToService(v8, v7);
    LOBYTE(v9) = 3;
    wil::Feature<__WilFeatureTraits_Feature_FileExplorerNewTabAffordance>::ReportUsageToService(v10, v9);
    v11 = 0;
    v18 = 0;
  }
  else
  {
    v11 = v18;
  }
  if ( !v11 )
    return 0;
  IsValuePresent = CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"ProgrammaticAccessOnly");
  v13 = v18;
  if ( IsValuePresent )
    v13 = 0;
  v19 = v13;
  if ( !v13 )
    return 0;
  ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), a3);
  v20 = StrCmpICW(ItemPtr + 8, L"printto") != 0 && v19;
  if ( !v20 )
    return 0;
  if ( GetSystemMetrics(67) )
  {
    v15 = CRegistryVerbsContextMenu::_IsValuePresent(this, a3, L"HideInSafeMode");
    v16 = v20;
    if ( v15 )
      v16 = 0;
  }
  else
  {
    v16 = v20;
  }
  if ( !v16 || !CRegistryVerbsContextMenu::_SupportsSelectionMode(this, a3) )
    return 0;
  return v3;
}
