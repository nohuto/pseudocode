/*
 * XREFs of ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804495CC
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18044B0DC (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18005212C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180070674 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801B9EE8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B9F14 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1801B9F70 (WPP_SF_Dd.c)
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z @ 0x180448100 (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndivid.c)
 *     ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x18044B08C (-_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x18044B6E8 (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeRealizedTiles(__int64 a1, int a2)
{
  int v3; // ebx
  unsigned int v4; // ecx
  int v6; // eax
  IndividualConflictsDialogHWNDElement *v7; // rcx
  CPublishedItemsService *v8; // rcx
  unsigned int v9; // esi
  int v10; // eax
  IndividualConflictsDialogHWNDElement *v11; // rcx
  unsigned int v12; // eax
  const struct tagSIZE *Extent; // rax
  unsigned int v14; // r8d
  unsigned int cy; // eax
  unsigned int v16; // eax
  int v18; // [rsp+30h] [rbp-38h] BYREF
  int v19; // [rsp+34h] [rbp-34h] BYREF
  struct DirectUI::Value *v20; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  v4 = *(_DWORD *)(a1 + 400);
  if ( v4 )
  {
    v6 = 20;
    if ( v4 < 0x14 )
      v6 = v4;
    *(_DWORD *)(a1 + 404) = v6;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids);
    }
    v3 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(a1, 0xFFFFFFFF, a2, (__int64 *)(a1 + 344));
    if ( v3 < 0 )
      goto LABEL_29;
    v3 = IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(
           v7,
           *(struct DirectUI::Element **)(a1 + 344),
           0);
    if ( v3 < 0 )
      goto LABEL_29;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids,
        *(_DWORD *)(a1 + 404));
      v8 = WPP_GLOBAL_Control;
    }
    v9 = 0;
    if ( *(_DWORD *)(a1 + 404) )
    {
      while ( v3 >= 0 )
      {
        v10 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(a1, v9++, a2, 0LL);
        v3 = v10;
        if ( v9 >= *(_DWORD *)(a1 + 404) )
        {
          v8 = WPP_GLOBAL_Control;
          goto LABEL_16;
        }
      }
    }
    else
    {
LABEL_16:
      if ( v3 >= 0 )
      {
        if ( v8 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
          WPP_SF_(*((_QWORD *)v8 + 2), 0x32u, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids);
        v3 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(a1, 0xFFFFFFFF, a2, (__int64 *)(a1 + 360));
        if ( v3 >= 0 )
        {
          v3 = IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(
                 v11,
                 *(struct DirectUI::Element **)(a1 + 360),
                 0);
          if ( v3 >= 0 )
          {
            v12 = *(_DWORD *)(a1 + 404);
            *(_DWORD *)(a1 + 428) = 0;
            *(_DWORD *)(a1 + 420) = 0;
            *(_QWORD *)(a1 + 408) = v12;
            *(_BYTE *)(a1 + 424) = 1;
            v18 = 1;
            v19 = 103;
            SHLogicalToPhysicalDPI(0LL, 0LL, &v18);
            SHLogicalToPhysicalDPI(0LL, 0LL, &v19);
            SHLogicalToPhysicalDPI(*(HWND *)(a1 + 296), 0LL, &v18);
            SHLogicalToPhysicalDPI(*(HWND *)(a1 + 296), 0LL, &v19);
            v20 = 0LL;
            *(_DWORD *)(a1 + 432) = v19 + v18;
            Extent = DirectUI::Element::GetExtent(*(DirectUI::Element **)(a1 + 328), &v20);
            v14 = *(_DWORD *)(a1 + 432);
            cy = Extent->cy;
            if ( cy >= *(_DWORD *)(a1 + 404) * v14 )
              cy = *(_DWORD *)(a1 + 404) * *(_DWORD *)(a1 + 432);
            *(_DWORD *)(a1 + 436) = cy;
            v16 = cy / v14 + 2;
            if ( v16 >= *(_DWORD *)(a1 + 408) )
              v16 = *(_DWORD *)(a1 + 408);
            *(_DWORD *)(a1 + 416) = v16;
            IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights((IndividualConflictsDialogHWNDElement *)a1);
            CValuePtr::Release(&v20);
          }
        }
      }
    }
    DirectUI::BaseScrollViewer::SetYOffset(*(DirectUI::BaseScrollViewer **)(a1 + 328), 0);
    if ( v3 < 0 )
    {
LABEL_29:
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x33u,
          (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids,
          v3);
      }
    }
  }
  return (unsigned int)v3;
}
