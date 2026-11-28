/*
 * XREFs of ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x180396E18
 * Callers:
 *     ?GetArguments@CFolderShortcut@@UEAAJPEAGH@Z @ 0x1803944F0 (-GetArguments@CFolderShortcut@@UEAAJPEAGH@Z.c)
 *     ?GetDescription@CFolderShortcut@@UEAAJPEAGH@Z @ 0x180394970 (-GetDescription@CFolderShortcut@@UEAAJPEAGH@Z.c)
 *     ?GetHotkey@CFolderShortcut@@UEAAJPEAG@Z @ 0x180394CD0 (-GetHotkey@CFolderShortcut@@UEAAJPEAG@Z.c)
 *     ?GetIDList@CFolderShortcut@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180394D20 (-GetIDList@CFolderShortcut@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetIconLocation@CFolderShortcut@@UEAAJPEAGHPEAH@Z @ 0x180394E90 (-GetIconLocation@CFolderShortcut@@UEAAJPEAGHPEAH@Z.c)
 *     ?GetPath@CFolderShortcut@@UEAAJPEAGHPEAU_WIN32_FIND_DATAW@@K@Z @ 0x180395270 (-GetPath@CFolderShortcut@@UEAAJPEAGHPEAU_WIN32_FIND_DATAW@@K@Z.c)
 *     ?GetShowCmd@CFolderShortcut@@UEAAJPEAH@Z @ 0x180395440 (-GetShowCmd@CFolderShortcut@@UEAAJPEAH@Z.c)
 *     ?GetWorkingDirectory@CFolderShortcut@@UEAAJPEAGH@Z @ 0x1803956B0 (-GetWorkingDirectory@CFolderShortcut@@UEAAJPEAGH@Z.c)
 *     ?Resolve@CFolderShortcut@@UEAAJPEAUHWND__@@K@Z @ 0x180395EB0 (-Resolve@CFolderShortcut@@UEAAJPEAUHWND__@@K@Z.c)
 *     ?SetArguments@CFolderShortcut@@UEAAJPEBG@Z @ 0x1803963B0 (-SetArguments@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?SetDescription@CFolderShortcut@@UEAAJPEBG@Z @ 0x180396450 (-SetDescription@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?SetHotkey@CFolderShortcut@@UEAAJG@Z @ 0x1803964A0 (-SetHotkey@CFolderShortcut@@UEAAJG@Z.c)
 *     ?SetIDList@CFolderShortcut@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803964F0 (-SetIDList@CFolderShortcut@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetIconLocation@CFolderShortcut@@UEAAJPEBGH@Z @ 0x1803965C0 (-SetIconLocation@CFolderShortcut@@UEAAJPEBGH@Z.c)
 *     ?SetPath@CFolderShortcut@@UEAAJPEBG@Z @ 0x180396760 (-SetPath@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?SetRelativePath@CFolderShortcut@@UEAAJPEBGK@Z @ 0x180396840 (-SetRelativePath@CFolderShortcut@@UEAAJPEBGK@Z.c)
 *     ?SetShowCmd@CFolderShortcut@@UEAAJH@Z @ 0x1803968A0 (-SetShowCmd@CFolderShortcut@@UEAAJH@Z.c)
 *     ?SetWorkingDirectory@CFolderShortcut@@UEAAJPEBG@Z @ 0x180396940 (-SetWorkingDirectory@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180396E90 (-_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_LoadShortcut@CFolderShortcut@@AEAAJXZ @ 0x18039720C (-_LoadShortcut@CFolderShortcut@@AEAAJXZ.c)
 */

HRESULT __fastcall CFolderShortcut::_GetLink(void **this)
{
  HRESULT result; // eax

  result = CFolderShortcut::_LoadShortcut((CFolderShortcut *)this);
  if ( result < 0 )
    return SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, this + 22);
  return result;
}
