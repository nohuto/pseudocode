/*
 * XREFs of ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1803DADC0
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1803DC6C0 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18009FCF8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A4D48 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180174434 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180174454 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1802FEAF4 (WPP_SF_Dd_ea_1802FEAF4.c)
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z @ 0x1803D9AD0 (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndivid.c)
 *     ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1803DC680 (-_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1803DCC40 (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeRealizedTiles(__int64 a1, int a2)
{
  int v3; // ebx
  unsigned int v4; // ecx
  int v6; // eax
  IndividualConflictsDialogHWNDElement *v7; // rcx
  _UNKNOWN **v8; // rcx
  unsigned int v9; // esi
  int v10; // eax
  IndividualConflictsDialogHWNDElement *v11; // rcx
  unsigned int v12; // eax
  const struct tagSIZE *Extent; // rax
  unsigned int v14; // r8d
  unsigned int cy; // eax
  unsigned int v16; // edx
  int v18; // [rsp+30h] [rbp-38h] BYREF
  int v19; // [rsp+34h] [rbp-34h] BYREF
  struct DirectUI::Value *v20; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  v4 = *(_DWORD *)(a1 + 392);
  if ( v4 )
  {
    v6 = 20;
    if ( v4 < 0x14 )
      v6 = v4;
    *(_DWORD *)(a1 + 396) = v6;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids);
    v3 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(a1, 0xFFFFFFFF, a2, (__int64 *)(a1 + 336));
    if ( v3 < 0 )
      goto LABEL_29;
    v3 = IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(
           v7,
           *(struct DirectUI::Element **)(a1 + 336),
           0);
    if ( v3 < 0 )
      goto LABEL_29;
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids,
        *(_DWORD *)(a1 + 396));
      v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    v9 = 0;
    if ( *(_DWORD *)(a1 + 396) )
    {
      while ( v3 >= 0 )
      {
        v10 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(a1, v9++, a2, 0LL);
        v3 = v10;
        if ( v9 >= *(_DWORD *)(a1 + 396) )
        {
          v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
          goto LABEL_16;
        }
      }
    }
    else
    {
LABEL_16:
      if ( v3 >= 0 )
      {
        if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
          WPP_SF_((__int64)v8[2], 0x32u, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids);
        v3 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(a1, 0xFFFFFFFF, a2, (__int64 *)(a1 + 352));
        if ( v3 >= 0 )
        {
          v3 = IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(
                 v11,
                 *(struct DirectUI::Element **)(a1 + 352),
                 0);
          if ( v3 >= 0 )
          {
            v12 = *(_DWORD *)(a1 + 396);
            *(_DWORD *)(a1 + 420) = 0;
            *(_DWORD *)(a1 + 412) = 0;
            *(_QWORD *)(a1 + 400) = v12;
            *(_BYTE *)(a1 + 416) = 1;
            v18 = 1;
            v19 = 103;
            SHLogicalToPhysicalDPI(0LL, 0LL, &v18);
            SHLogicalToPhysicalDPI(0LL, 0LL, &v19);
            SHLogicalToPhysicalDPI(*(HWND *)(a1 + 288), 0LL, &v18);
            SHLogicalToPhysicalDPI(*(HWND *)(a1 + 288), 0LL, &v19);
            v20 = 0LL;
            *(_DWORD *)(a1 + 424) = v19 + v18;
            Extent = DirectUI::Element::GetExtent(*(DirectUI::Element **)(a1 + 320), &v20);
            v14 = *(_DWORD *)(a1 + 424);
            cy = Extent->cy;
            if ( cy >= *(_DWORD *)(a1 + 396) * v14 )
              cy = *(_DWORD *)(a1 + 396) * *(_DWORD *)(a1 + 424);
            *(_DWORD *)(a1 + 428) = cy;
            v16 = cy / v14 + 2;
            if ( v16 >= *(_DWORD *)(a1 + 400) )
              v16 = *(_DWORD *)(a1 + 400);
            *(_DWORD *)(a1 + 408) = v16;
            IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights((IndividualConflictsDialogHWNDElement *)a1);
            CValuePtr::Release(&v20);
          }
        }
      }
    }
    DirectUI::BaseScrollViewer::SetYOffset(*(DirectUI::BaseScrollViewer **)(a1 + 320), 0);
    if ( v3 < 0 )
    {
LABEL_29:
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x33u,
          (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids,
          v3);
    }
  }
  return (unsigned int)v3;
}
