/*
 * XREFs of ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1803FCF50
 * Callers:
 *     ?AppendTag@CItemTile@@QEAAJPEBGI@Z @ 0x1803FA568 (-AppendTag@CItemTile@@QEAAJPEBGI@Z.c)
 *     ?_InitAlternateName@CItemTile@@AEAAJXZ @ 0x1803FBF44 (-_InitAlternateName@CItemTile@@AEAAJXZ.c)
 *     ?_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1803FC090 (-_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitKeepAll@CItemTile@@AEAAJXZ @ 0x1803FC5B4 (-_InitKeepAll@CItemTile@@AEAAJXZ.c)
 *     ?_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803FC8C8 (-_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1803FC9DC (-_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803FCCA4 (-_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z @ 0x1803FCFFC (-_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _SetElement(
        struct DirectUI::Element *Descendent,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v5; // edi
  unsigned __int16 v6; // ax

  v5 = -2147023728;
  if ( a2 )
  {
    v6 = StrToID(a2);
    Descendent = DirectUI::Element::FindDescendent(Descendent, v6);
  }
  if ( Descendent )
  {
    DirectUI::Element::SetContentString(Descendent, a3);
    DirectUI::Element::SetAccName(Descendent, a3);
    DirectUI::Element::SetAccRole(Descendent, 41);
    DirectUI::Element::SetAccessible(Descendent, 1);
    return 0;
  }
  return v5;
}
