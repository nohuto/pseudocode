/*
 * XREFs of ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z @ 0x1804474AC
 * Callers:
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804489A8 (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18001D218 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x180441BB0 (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 *     ?CreateInstance@IndividualConflictTileElement@@SAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAKPEAPEAV43@@Z @ 0x180442EFC (-CreateInstance@IndividualConflictTileElement@@SAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@KK_NP.c)
 *     ?GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z @ 0x18044392C (-GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_CreateAndAddTile(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 *a4)
{
  __int64 v5; // rbx
  int IsExclusiveSelection; // edi
  CPublishedItemsService *v9; // r11
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::Element *v11; // rbx
  unsigned int *v13; // [rsp+30h] [rbp-38h]
  struct DirectUI::Element *v14; // [rsp+70h] [rbp+8h] BYREF
  bool v15; // [rsp+80h] [rbp+18h] BYREF

  v5 = a3;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids, a2);
  }
  if ( a4 )
    *a4 = 0LL;
  IsExclusiveSelection = GetIsExclusiveSelection(a2, (const struct CMappingData *)(56 * v5 + a1 + 576), &v15);
  if ( IsExclusiveSelection < 0 )
    goto LABEL_16;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
  IsExclusiveSelection = IndividualConflictTileElement::CreateInstance(
                           ParserForThread,
                           *(struct DirectUI::Element **)(a1 + 352),
                           a2,
                           *(_DWORD *)(a1 + 400),
                           v15,
                           (struct IndividualConflictsDialogHWNDElement *)a1,
                           v13,
                           &v14);
  if ( IsExclusiveSelection < 0 )
    goto LABEL_15;
  v11 = v14;
  IsExclusiveSelection = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 352), v14);
  if ( IsExclusiveSelection >= 0 )
  {
    if ( a4 )
      *a4 = element_cast<IndividualConflictTileElement>((__int64)v11);
    v11 = 0LL;
  }
  if ( v11 )
    DirectUI::Element::Destroy(v11, 1);
  if ( IsExclusiveSelection < 0 )
  {
LABEL_15:
    v9 = WPP_GLOBAL_Control;
LABEL_16:
    if ( v9 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 2) != 0 )
      WPP_SF_d(*((_QWORD *)v9 + 2), 0x2Fu, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids, a2);
  }
  return (unsigned int)IsExclusiveSelection;
}
