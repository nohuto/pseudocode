/*
 * XREFs of NtfsAddPagingIoToFcb @ 0x1C00A5C90
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C004D4BC (TxfOverwriteAttribute.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 *     NtfsInitializeClusterAllocation @ 0x1C013C0AC (NtfsInitializeClusterAllocation.c)
 *     NtfsInitializeUsnJournal @ 0x1C0147404 (NtfsInitializeUsnJournal.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 *     TxfRedoMoveAttr @ 0x1C02119AC (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfTransSetAttrSizes @ 0x1C021A170 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C021B780 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C021CE6C (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsAllocateEresourcePriv @ 0x1C002B260 (NtfsAllocateEresourcePriv.c)
 */

void __fastcall NtfsAddPagingIoToFcb(__int64 a1, __int64 a2, char a3)
{
  _WORD *v6; // rdi
  struct _ERESOURCE *EresourcePriv; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rax

  if ( !*(_QWORD *)(a2 + 104) )
  {
    v6 = *(_WORD **)(a2 + 96);
    if ( *v6 == 1859 )
      EresourcePriv = (struct _ERESOURCE *)(v6 + 120);
    else
      EresourcePriv = NtfsAllocateEresourcePriv();
    if ( a3 )
    {
      ExAcquireResourceExclusiveLite(EresourcePriv, 1u);
      v8 = 0LL;
      v9 = (_QWORD *)(a1 + 40);
      while ( *v9 && *v9 != a2 )
      {
        v8 = (unsigned int)(v8 + 1);
        ++v9;
        if ( (unsigned int)v8 >= 2 )
          goto LABEL_8;
      }
      *(_QWORD *)(a1 + 8 * v8 + 40) = a2;
    }
LABEL_8:
    *(_QWORD *)(a2 + 104) = EresourcePriv;
  }
}
