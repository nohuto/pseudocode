/*
 * XREFs of ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x180396E64
 * Callers:
 *     ?GetArguments@CFolderShortcut@@UEAAJPEADH@Z @ 0x180394490 (-GetArguments@CFolderShortcut@@UEAAJPEADH@Z.c)
 *     ?GetDescription@CFolderShortcut@@UEAAJPEADH@Z @ 0x180394910 (-GetDescription@CFolderShortcut@@UEAAJPEADH@Z.c)
 *     ?GetIconLocation@CFolderShortcut@@UEAAJPEADHPEAH@Z @ 0x180394E20 (-GetIconLocation@CFolderShortcut@@UEAAJPEADHPEAH@Z.c)
 *     ?GetPath@CFolderShortcut@@UEAAJPEADHPEAU_WIN32_FIND_DATAA@@K@Z @ 0x180395200 (-GetPath@CFolderShortcut@@UEAAJPEADHPEAU_WIN32_FIND_DATAA@@K@Z.c)
 *     ?GetWorkingDirectory@CFolderShortcut@@UEAAJPEADH@Z @ 0x180395650 (-GetWorkingDirectory@CFolderShortcut@@UEAAJPEADH@Z.c)
 *     ?SetArguments@CFolderShortcut@@UEAAJPEBD@Z @ 0x180396360 (-SetArguments@CFolderShortcut@@UEAAJPEBD@Z.c)
 *     ?SetDescription@CFolderShortcut@@UEAAJPEBD@Z @ 0x180396400 (-SetDescription@CFolderShortcut@@UEAAJPEBD@Z.c)
 *     ?SetIconLocation@CFolderShortcut@@UEAAJPEBDH@Z @ 0x180396560 (-SetIconLocation@CFolderShortcut@@UEAAJPEBDH@Z.c)
 *     ?SetPath@CFolderShortcut@@UEAAJPEBD@Z @ 0x1803966E0 (-SetPath@CFolderShortcut@@UEAAJPEBD@Z.c)
 *     ?SetRelativePath@CFolderShortcut@@UEAAJPEBDK@Z @ 0x1803967E0 (-SetRelativePath@CFolderShortcut@@UEAAJPEBDK@Z.c)
 *     ?SetWorkingDirectory@CFolderShortcut@@UEAAJPEBD@Z @ 0x1803968F0 (-SetWorkingDirectory@CFolderShortcut@@UEAAJPEBD@Z.c)
 * Callees:
 *     ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180396E90 (-_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::_GetLinkA(void **this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !this[23] )
    return CFolderShortcut::_GetLinkQI((CFolderShortcut *)this, &GUID_000214ee_0000_0000_c000_000000000046, this + 23);
  return result;
}
