/*
 * XREFs of ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x180398F58
 * Callers:
 *     ?GetArguments@CFolderShortcut@@UEAAJPEAGH@Z @ 0x180396630 (-GetArguments@CFolderShortcut@@UEAAJPEAGH@Z.c)
 *     ?GetDescription@CFolderShortcut@@UEAAJPEAGH@Z @ 0x180396AD0 (-GetDescription@CFolderShortcut@@UEAAJPEAGH@Z.c)
 *     ?GetHotkey@CFolderShortcut@@UEAAJPEAG@Z @ 0x180396E30 (-GetHotkey@CFolderShortcut@@UEAAJPEAG@Z.c)
 *     ?GetIDList@CFolderShortcut@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180396E80 (-GetIDList@CFolderShortcut@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetIconLocation@CFolderShortcut@@UEAAJPEAGHPEAH@Z @ 0x180396FF0 (-GetIconLocation@CFolderShortcut@@UEAAJPEAGHPEAH@Z.c)
 *     ?GetPath@CFolderShortcut@@UEAAJPEAGHPEAU_WIN32_FIND_DATAW@@K@Z @ 0x1803973D0 (-GetPath@CFolderShortcut@@UEAAJPEAGHPEAU_WIN32_FIND_DATAW@@K@Z.c)
 *     ?GetShowCmd@CFolderShortcut@@UEAAJPEAH@Z @ 0x180397580 (-GetShowCmd@CFolderShortcut@@UEAAJPEAH@Z.c)
 *     ?GetWorkingDirectory@CFolderShortcut@@UEAAJPEAGH@Z @ 0x1803977F0 (-GetWorkingDirectory@CFolderShortcut@@UEAAJPEAGH@Z.c)
 *     ?Resolve@CFolderShortcut@@UEAAJPEAUHWND__@@K@Z @ 0x180397FF0 (-Resolve@CFolderShortcut@@UEAAJPEAUHWND__@@K@Z.c)
 *     ?SetArguments@CFolderShortcut@@UEAAJPEBG@Z @ 0x1803984F0 (-SetArguments@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?SetDescription@CFolderShortcut@@UEAAJPEBG@Z @ 0x180398590 (-SetDescription@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?SetHotkey@CFolderShortcut@@UEAAJG@Z @ 0x1803985E0 (-SetHotkey@CFolderShortcut@@UEAAJG@Z.c)
 *     ?SetIDList@CFolderShortcut@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180398630 (-SetIDList@CFolderShortcut@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetIconLocation@CFolderShortcut@@UEAAJPEBGH@Z @ 0x180398700 (-SetIconLocation@CFolderShortcut@@UEAAJPEBGH@Z.c)
 *     ?SetPath@CFolderShortcut@@UEAAJPEBG@Z @ 0x1803988A0 (-SetPath@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?SetRelativePath@CFolderShortcut@@UEAAJPEBGK@Z @ 0x180398980 (-SetRelativePath@CFolderShortcut@@UEAAJPEBGK@Z.c)
 *     ?SetShowCmd@CFolderShortcut@@UEAAJH@Z @ 0x1803989E0 (-SetShowCmd@CFolderShortcut@@UEAAJH@Z.c)
 *     ?SetWorkingDirectory@CFolderShortcut@@UEAAJPEBG@Z @ 0x180398A80 (-SetWorkingDirectory@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180398FD0 (-_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_LoadShortcut@CFolderShortcut@@AEAAJXZ @ 0x180399358 (-_LoadShortcut@CFolderShortcut@@AEAAJXZ.c)
 */

HRESULT __fastcall CFolderShortcut::_GetLink(void **this)
{
  HRESULT result; // eax

  result = CFolderShortcut::_LoadShortcut((CFolderShortcut *)this);
  if ( result < 0 )
    return SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, this + 22);
  return result;
}
