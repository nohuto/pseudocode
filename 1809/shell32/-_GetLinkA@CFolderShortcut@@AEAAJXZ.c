/*
 * XREFs of ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x180398FA4
 * Callers:
 *     ?GetArguments@CFolderShortcut@@UEAAJPEADH@Z @ 0x1803965D0 (-GetArguments@CFolderShortcut@@UEAAJPEADH@Z.c)
 *     ?GetDescription@CFolderShortcut@@UEAAJPEADH@Z @ 0x180396A70 (-GetDescription@CFolderShortcut@@UEAAJPEADH@Z.c)
 *     ?GetIconLocation@CFolderShortcut@@UEAAJPEADHPEAH@Z @ 0x180396F80 (-GetIconLocation@CFolderShortcut@@UEAAJPEADHPEAH@Z.c)
 *     ?GetPath@CFolderShortcut@@UEAAJPEADHPEAU_WIN32_FIND_DATAA@@K@Z @ 0x180397360 (-GetPath@CFolderShortcut@@UEAAJPEADHPEAU_WIN32_FIND_DATAA@@K@Z.c)
 *     ?GetWorkingDirectory@CFolderShortcut@@UEAAJPEADH@Z @ 0x180397790 (-GetWorkingDirectory@CFolderShortcut@@UEAAJPEADH@Z.c)
 *     ?SetArguments@CFolderShortcut@@UEAAJPEBD@Z @ 0x1803984A0 (-SetArguments@CFolderShortcut@@UEAAJPEBD@Z.c)
 *     ?SetDescription@CFolderShortcut@@UEAAJPEBD@Z @ 0x180398540 (-SetDescription@CFolderShortcut@@UEAAJPEBD@Z.c)
 *     ?SetIconLocation@CFolderShortcut@@UEAAJPEBDH@Z @ 0x1803986A0 (-SetIconLocation@CFolderShortcut@@UEAAJPEBDH@Z.c)
 *     ?SetPath@CFolderShortcut@@UEAAJPEBD@Z @ 0x180398820 (-SetPath@CFolderShortcut@@UEAAJPEBD@Z.c)
 *     ?SetRelativePath@CFolderShortcut@@UEAAJPEBDK@Z @ 0x180398920 (-SetRelativePath@CFolderShortcut@@UEAAJPEBDK@Z.c)
 *     ?SetWorkingDirectory@CFolderShortcut@@UEAAJPEBD@Z @ 0x180398A30 (-SetWorkingDirectory@CFolderShortcut@@UEAAJPEBD@Z.c)
 * Callees:
 *     ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180398FD0 (-_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::_GetLinkA(void **this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !this[23] )
    return CFolderShortcut::_GetLinkQI((CFolderShortcut *)this, &GUID_000214ee_0000_0000_c000_000000000046, this + 23);
  return result;
}
