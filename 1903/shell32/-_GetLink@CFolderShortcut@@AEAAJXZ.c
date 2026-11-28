/*
 * XREFs of ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x180397568
 * Callers:
 *     ?GetArguments@CFolderShortcut@@UEAAJPEAGH@Z @ 0x180394C40 (-GetArguments@CFolderShortcut@@UEAAJPEAGH@Z.c)
 *     ?GetDescription@CFolderShortcut@@UEAAJPEAGH@Z @ 0x1803950C0 (-GetDescription@CFolderShortcut@@UEAAJPEAGH@Z.c)
 *     ?GetHotkey@CFolderShortcut@@UEAAJPEAG@Z @ 0x180395420 (-GetHotkey@CFolderShortcut@@UEAAJPEAG@Z.c)
 *     ?GetIDList@CFolderShortcut@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180395470 (-GetIDList@CFolderShortcut@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetIconLocation@CFolderShortcut@@UEAAJPEAGHPEAH@Z @ 0x1803955E0 (-GetIconLocation@CFolderShortcut@@UEAAJPEAGHPEAH@Z.c)
 *     ?GetPath@CFolderShortcut@@UEAAJPEAGHPEAU_WIN32_FIND_DATAW@@K@Z @ 0x1803959C0 (-GetPath@CFolderShortcut@@UEAAJPEAGHPEAU_WIN32_FIND_DATAW@@K@Z.c)
 *     ?GetShowCmd@CFolderShortcut@@UEAAJPEAH@Z @ 0x180395B90 (-GetShowCmd@CFolderShortcut@@UEAAJPEAH@Z.c)
 *     ?GetWorkingDirectory@CFolderShortcut@@UEAAJPEAGH@Z @ 0x180395E00 (-GetWorkingDirectory@CFolderShortcut@@UEAAJPEAGH@Z.c)
 *     ?Resolve@CFolderShortcut@@UEAAJPEAUHWND__@@K@Z @ 0x180396600 (-Resolve@CFolderShortcut@@UEAAJPEAUHWND__@@K@Z.c)
 *     ?SetArguments@CFolderShortcut@@UEAAJPEBG@Z @ 0x180396B00 (-SetArguments@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?SetDescription@CFolderShortcut@@UEAAJPEBG@Z @ 0x180396BA0 (-SetDescription@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?SetHotkey@CFolderShortcut@@UEAAJG@Z @ 0x180396BF0 (-SetHotkey@CFolderShortcut@@UEAAJG@Z.c)
 *     ?SetIDList@CFolderShortcut@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180396C40 (-SetIDList@CFolderShortcut@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetIconLocation@CFolderShortcut@@UEAAJPEBGH@Z @ 0x180396D10 (-SetIconLocation@CFolderShortcut@@UEAAJPEBGH@Z.c)
 *     ?SetPath@CFolderShortcut@@UEAAJPEBG@Z @ 0x180396EB0 (-SetPath@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?SetRelativePath@CFolderShortcut@@UEAAJPEBGK@Z @ 0x180396F90 (-SetRelativePath@CFolderShortcut@@UEAAJPEBGK@Z.c)
 *     ?SetShowCmd@CFolderShortcut@@UEAAJH@Z @ 0x180396FF0 (-SetShowCmd@CFolderShortcut@@UEAAJH@Z.c)
 *     ?SetWorkingDirectory@CFolderShortcut@@UEAAJPEBG@Z @ 0x180397090 (-SetWorkingDirectory@CFolderShortcut@@UEAAJPEBG@Z.c)
 *     ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803975E0 (-_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_LoadShortcut@CFolderShortcut@@AEAAJXZ @ 0x18039795C (-_LoadShortcut@CFolderShortcut@@AEAAJXZ.c)
 */

HRESULT __fastcall CFolderShortcut::_GetLink(void **this)
{
  HRESULT result; // eax

  result = CFolderShortcut::_LoadShortcut((CFolderShortcut *)this);
  if ( result < 0 )
    return SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, this + 22);
  return result;
}
