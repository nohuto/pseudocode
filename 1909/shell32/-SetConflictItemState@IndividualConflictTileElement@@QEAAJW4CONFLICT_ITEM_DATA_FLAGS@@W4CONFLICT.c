/*
 * XREFs of ?SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180446200
 * Callers:
 *     ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___ @ 0x1804422F0 (ElementWalkChildren__lambda_e0ce071490c5d75de91800f192b6dab6___.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804462E8 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1801B9F70 (WPP_SF_Dd.c)
 */

__int64 __fastcall IndividualConflictTileElement::SetConflictItemState(__int64 a1, int a2, int a3)
{
  DirectUI::Element *v6; // rcx
  int v7; // esi
  DirectUI::Element *v8; // rbx

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids,
      *(_DWORD *)(a1 + 296));
  }
  if ( a2 == 1 )
    v6 = *(DirectUI::Element **)(a1 + 208);
  else
    v6 = *(DirectUI::Element **)(a1 + 216);
  v7 = DirectUI::Element::SetSelected(v6, a3 == 2);
  if ( v7 >= 0 && *(_BYTE *)(a1 + 300) && a3 == 2 )
  {
    if ( a2 == 1 )
      v8 = *(DirectUI::Element **)(a1 + 216);
    else
      v8 = *(DirectUI::Element **)(a1 + 208);
    if ( DirectUI::Element::GetSelected(v8) )
      return (unsigned int)DirectUI::Element::SetSelected(v8, 0);
  }
  return (unsigned int)v7;
}
