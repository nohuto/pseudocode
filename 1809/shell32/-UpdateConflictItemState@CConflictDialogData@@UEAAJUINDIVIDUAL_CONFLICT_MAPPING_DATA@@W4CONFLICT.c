/*
 * XREFs of ?UpdateConflictItemState@CConflictDialogData@@UEAAJUINDIVIDUAL_CONFLICT_MAPPING_DATA@@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180446C20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x1801B81B0 (WPP_SF_Dd.c)
 *     ?UpdateSingleConflictResponse@@YA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x1804470E0 (-UpdateSingleConflictResponse@@YA-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@W41@W4CONFLICT_ITEM_DA.c)
 *     WPP_SF_DsDD @ 0x18044B420 (WPP_SF_DsDD.c)
 */

__int64 __fastcall CConflictDialogData::UpdateConflictItemState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v6; // ebx
  CPublishedItemsService *v8; // r10
  bool v9; // zf
  const char *v10; // rdx
  unsigned int v11; // edi
  int updated; // eax
  __int64 v13; // r10
  __int64 v14; // r11
  unsigned int v16; // [rsp+6Ch] [rbp+14h]

  v16 = HIDWORD(a2);
  v6 = a2;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v9 = HIDWORD(a2) == 0;
    v10 = "true";
    if ( v9 )
      v10 = "false";
    WPP_SF_DsDD(*((_QWORD *)WPP_GLOBAL_Control + 2), (_DWORD)v10, a3, v6, (__int64)v10, a3, a4);
    v8 = WPP_GLOBAL_Control;
  }
  v11 = *(_BYTE *)(a1 + 44) == 0 ? 0x8000000E : 0;
  if ( !*(_BYTE *)(a1 + 44) )
  {
LABEL_11:
    if ( (v11 & 0x80000000) == 0 )
      return v11;
    goto LABEL_12;
  }
  if ( ((unsigned __int8)a3 & (unsigned __int8)(a3 - 1) & 3) == 0
    && (a3 & 3) != 0
    && a4 - 1 <= 1
    && v6 < *(_DWORD *)(a1 + 64) )
  {
    v11 = 0;
    updated = UpdateSingleConflictResponse(*(unsigned int *)(*(_QWORD *)(a1 + 56) + 4LL * v6), a3, a4, v16);
    *(_DWORD *)(v13 + 4 * v14) = updated;
    v8 = WPP_GLOBAL_Control;
    goto LABEL_11;
  }
  v11 = -2147024809;
LABEL_12:
  if ( v8 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
    WPP_SF_Dd(*((_QWORD *)v8 + 2), 0x65u, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids, v6);
  return v11;
}
