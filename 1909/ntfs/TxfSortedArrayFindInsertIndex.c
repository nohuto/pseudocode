/*
 * XREFs of TxfSortedArrayFindInsertIndex @ 0x1C010F9B0
 * Callers:
 *     TxfSortedArrayAddItem @ 0x1C010F6B0 (TxfSortedArrayAddItem.c)
 *     TxfSearchNoRenameList @ 0x1C010F81C (TxfSearchNoRenameList.c)
 *     TxfTransAddTxfScbToPendingList @ 0x1C010F894 (TxfTransAddTxfScbToPendingList.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1C011176C (TxfAddTxfFcbToNoRenameList.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C0236648 (TxfGenericCCORCTableMatchColumns.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TxfSortedArrayFindInsertIndex(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        _DWORD *a4,
        _BYTE *a5,
        __int64 (__fastcall *a6)(_QWORD, __int64))
{
  int v6; // esi
  int v8; // edi
  int v11; // r12d
  int v12; // ebx
  int v13; // eax

  v6 = 0;
  v8 = *(_DWORD *)(a1 + 8) - 1;
  *a5 = 0;
  if ( v8 >= 0 )
  {
    v11 = a2;
    do
    {
      v12 = v6 + (v8 - v6) / 2;
      v13 = a6(*(_QWORD *)a1 + v12 * v11, a3);
      if ( v13 < 0 )
      {
        v6 = v12 + 1;
      }
      else
      {
        if ( v13 <= 0 )
        {
          *a5 = 1;
          goto LABEL_9;
        }
        v8 = v12 - 1;
      }
    }
    while ( v8 >= v6 );
  }
  v12 = v6;
LABEL_9:
  *a4 = v12;
}
