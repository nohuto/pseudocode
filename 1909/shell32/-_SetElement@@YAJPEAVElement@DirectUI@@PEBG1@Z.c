/*
 * XREFs of ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1803FC8B0
 * Callers:
 *     ?AppendTag@CItemTile@@QEAAJPEBGI@Z @ 0x1803F9EC8 (-AppendTag@CItemTile@@QEAAJPEBGI@Z.c)
 *     ?_InitAlternateName@CItemTile@@AEAAJXZ @ 0x1803FB8A4 (-_InitAlternateName@CItemTile@@AEAAJXZ.c)
 *     ?_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1803FB9F0 (-_InitDate@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitKeepAll@CItemTile@@AEAAJXZ @ 0x1803FBF14 (-_InitKeepAll@CItemTile@@AEAAJXZ.c)
 *     ?_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803FC228 (-_InitName@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x1803FC33C (-_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x1803FC604 (-_InitSize@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z @ 0x1803FC95C (-_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z.c)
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
