/*
 * XREFs of ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180445668
 * Callers:
 *     _lambda_b58d62b864e72857b17808d9a636c840_::operator() @ 0x1804421F0 (_lambda_b58d62b864e72857b17808d9a636c840_--operator().c)
 * Callees:
 *     ?SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180445580 (-SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT.c)
 *     ?UnMap@CMappingData@@QEBAJKPEAK@Z @ 0x180446AEC (-UnMap@CMappingData@@QEBAJKPEAK@Z.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x180447ABC (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     WPP_SF_DDDd @ 0x18044B038 (WPP_SF_DDDd.c)
 *     WPP_SF_DDs @ 0x18044B14C (WPP_SF_DDs.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::SetConflictItemState(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5)
{
  int v5; // r11d
  unsigned int v7; // esi
  unsigned int v8; // ebx
  __int64 v9; // r8
  IndividualConflictsDialogHWNDElement *v10; // r10
  int v11; // r11d
  struct IndividualConflictTileElement *ConflictTileElement; // rsi
  const char *v13; // rax
  unsigned int v15; // [rsp+58h] [rbp+10h] BYREF

  v5 = *(_DWORD *)(a1 + 504);
  v7 = a3;
  if ( a2 == v5 && *(_BYTE *)(a1 + 508) )
  {
    v8 = CMappingData::UnMap((CMappingData *)(56LL * a2 + a1 + 576), a3, &v15);
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_DDDd(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, v9, v7, a4, v11, v8);
      }
    }
    else
    {
      ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(v10, v15);
      v8 = ConflictTileElement == 0LL;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v13 = "yes";
        if ( !ConflictTileElement )
          v13 = "no";
        WPP_SF_DDs(*((_QWORD *)WPP_GLOBAL_Control + 2), 31, (_DWORD)WPP_GLOBAL_Control, v15, a4, (__int64)v13);
      }
      if ( ConflictTileElement )
        return (unsigned int)IndividualConflictTileElement::SetConflictItemState((__int64)ConflictTileElement, a4, a5);
    }
  }
  else
  {
    v8 = 1;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_DDDd(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, a3, (unsigned int)a3, a4, v5, a2);
    }
  }
  return v8;
}
