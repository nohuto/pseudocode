/*
 * XREFs of ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800DE38C
 * Callers:
 *     ?GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800DBA60 (-GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800DBB90 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 *     ?GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1800DE2CC (-GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803841C0 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 * Callees:
 *     ?_IsUnicodeCPLWorker@CControlPanelFolder@@CAPEFBU_IDCONTROLW@@PEFBU_IDCONTROL@@@Z @ 0x1800DBF78 (-_IsUnicodeCPLWorker@CControlPanelFolder@@CAPEFBU_IDCONTROLW@@PEFBU_IDCONTROL@@@Z.c)
 */

__int64 __fastcall CControlPanelFolder::GetDisplayName(const struct _IDCONTROL *a1, unsigned __int16 *a2)
{
  const struct _IDCONTROLW *v2; // rax
  __int64 v3; // rcx
  int v4; // r8d
  WCHAR *v5; // r9

  *a2 = 0;
  v2 = CControlPanelFolder::_IsUnicodeCPLWorker(a1);
  if ( v2 )
    ualstrcpynW(v5, (char *)v2 + 2 * *((unsigned __int16 *)v2 + 10) + 24);
  else
    SHAnsiToUnicode((PCSTR)(*(unsigned __int16 *)(v3 + 8) + v3 + 12), v5, v4);
  return 0LL;
}
