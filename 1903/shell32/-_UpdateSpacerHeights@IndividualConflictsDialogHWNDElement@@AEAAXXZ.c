/*
 * XREFs of ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18044BD18
 * Callers:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180448968 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x180449BFC (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x18044BAD8 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     WPP_SF_DDsDDDD @ 0x18044C468 (WPP_SF_DDsDDDD.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights(IndividualConflictsDialogHWNDElement *this)
{
  int v2; // esi
  int v3; // esi
  int v4; // ecx
  int v5; // edi
  int v6; // r8d
  const char *v7; // rdx

  v2 = *((_DWORD *)this + 103) - 1;
  if ( *((_DWORD *)this + 107) != 1 )
    v2 = *((_DWORD *)this + 103);
  v3 = *((_DWORD *)this + 108) * v2;
  DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 42), v3);
  v4 = *((_DWORD *)this + 102);
  if ( *((_DWORD *)this + 107) )
    ++v4;
  v5 = *((_DWORD *)this + 108) * (*((_DWORD *)this + 100) - v4) - v3;
  DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 46), v5);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v7 = " - 1 for offscreen tile";
    if ( *((_DWORD *)this + 107) != 1 )
      v7 = byte_1805CA0E8;
    WPP_SF_DDsDDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)v7,
      v6,
      v3,
      *((_DWORD *)this + 103),
      (__int64)v7,
      *((_DWORD *)this + 108),
      v5,
      *((_DWORD *)this + 100),
      *((_DWORD *)this + 102));
  }
}
