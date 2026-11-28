/*
 * XREFs of TxfFindRecordInCancelList @ 0x1C005D5A4
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C026EC48 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C02796CC (TxfTransDoNextUndo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 */

char __fastcall TxfFindRecordInCancelList(_QWORD *a1, const CLFS_LSN *a2)
{
  _QWORD *v2; // rsi
  CLFS_LSN *v4; // rbx
  BOOLEAN v6; // al
  ULONGLONG ullOffset; // rcx
  CLFS_LSN **v9; // rax

  v2 = a1 + 11;
  v4 = (CLFS_LSN *)a1[11];
  if ( v4 == (CLFS_LSN *)(a1 + 11) )
    return 0;
  while ( 1 )
  {
    v6 = ClfsLsnEqual(v4 + 2, a2);
    ullOffset = v4->ullOffset;
    if ( v6 )
      break;
    v4 = (CLFS_LSN *)v4->ullOffset;
    if ( (_QWORD *)ullOffset == v2 )
      return 0;
  }
  if ( *(CLFS_LSN **)(ullOffset + 8) != v4 || (v9 = (CLFS_LSN **)v4[1].ullOffset, *v9 != v4) )
    __fastfail(3u);
  *v9 = (CLFS_LSN *)ullOffset;
  *(_QWORD *)(ullOffset + 8) = v9;
  ExFreeToNPagedLookasideList(&TxfTransCancelListLookasideList, v4);
  if ( (_QWORD *)*v2 == v2 )
    a1[9] = CLFS_LSN_NULL_EXT;
  else
    a1[9] = *(_QWORD *)(a1[12] + 24LL);
  return 1;
}
