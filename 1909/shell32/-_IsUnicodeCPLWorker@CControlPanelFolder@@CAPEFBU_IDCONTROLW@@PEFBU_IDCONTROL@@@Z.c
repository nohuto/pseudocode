/*
 * XREFs of ?_IsUnicodeCPLWorker@CControlPanelFolder@@CAPEFBU_IDCONTROLW@@PEFBU_IDCONTROL@@@Z @ 0x1800E3D08
 * Callers:
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800E3B74 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800E611C (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800E62F8 (-GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x1800E6348 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1800FFCA0 (-_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 * Callees:
 *     <none>
 */

const struct _IDCONTROLW *__fastcall CControlPanelFolder::_IsUnicodeCPLWorker(const struct _IDCONTROL *a1)
{
  const struct _IDCONTROLW *result; // rax

  result = 0LL;
  if ( *(_WORD *)a1 > 0x18u
    && !*((_WORD *)a1 + 4)
    && !*((_WORD *)a1 + 5)
    && !*((_BYTE *)a1 + 12)
    && *((_BYTE *)a1 + 13) == 106 )
  {
    return a1;
  }
  return result;
}
