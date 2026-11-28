/*
 * XREFs of ?UpdateConflictItemState@CConflictDialogData@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180447EC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x1801BA730 (WPP_SF_Dd.c)
 *     ?UpdateSingleConflictResponse@@YA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x180448370 (-UpdateSingleConflictResponse@@YA-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DA.c)
 *     WPP_SF_DsDD @ 0x18044C680 (WPP_SF_DsDD.c)
 */

__int64 __fastcall CConflictDialogData::UpdateConflictItemState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v6; // ebx
  CPublishedItemsService *v8; // r10
  unsigned int v9; // edi
  bool v10; // zf
  const char *v11; // rdx
  int updated; // eax
  __int64 v13; // r10
  __int64 v14; // r11
  unsigned int v16; // [rsp+6Ch] [rbp+14h]

  v16 = HIDWORD(a2);
  v6 = a2;
  v8 = WPP_GLOBAL_Control;
  v9 = 0;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v10 = HIDWORD(a2) == 0;
    v11 = "true";
    if ( v10 )
      v11 = "false";
    WPP_SF_DsDD(*((_QWORD *)WPP_GLOBAL_Control + 2), (_DWORD)v11, a3, v6, (__int64)v11, a3, a4);
    v8 = WPP_GLOBAL_Control;
  }
  if ( *(_BYTE *)(a1 + 44) )
  {
    if ( ((unsigned __int8)a3 & (unsigned __int8)(a3 - 1) & 3) == 0
      && (a3 & 3) != 0
      && a4 - 1 <= 1
      && v6 < *(_DWORD *)(a1 + 64) )
    {
      updated = UpdateSingleConflictResponse(*(unsigned int *)(*(_QWORD *)(a1 + 56) + 4LL * v6), a3, a4, v16);
      *(_DWORD *)(v13 + 4 * v14) = updated;
      return v9;
    }
    v9 = -2147024809;
  }
  else
  {
    v9 = -2147483634;
  }
  if ( v8 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
    WPP_SF_Dd(*((_QWORD *)v8 + 2), 0x65u, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids, v6);
  return v9;
}
