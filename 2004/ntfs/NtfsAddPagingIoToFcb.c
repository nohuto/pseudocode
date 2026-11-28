/*
 * XREFs of NtfsAddPagingIoToFcb @ 0x1C00D2224
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C0055CE4 (TxfOverwriteAttribute.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2358 (NtfsRemoveSupersededTarget.c)
 *     TxfInitializeTopsStream @ 0x1C01865A4 (TxfInitializeTopsStream.c)
 *     NtfsInitializeClusterAllocation @ 0x1C018E248 (NtfsInitializeClusterAllocation.c)
 *     NtfsInitializeUsnJournal @ 0x1C01A2C28 (NtfsInitializeUsnJournal.c)
 *     TxfRedoMoveAttr @ 0x1C0270BC0 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C027263C (TxfRedoRenameStream.c)
 *     TxfTransSetAttrSizes @ 0x1C0279964 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C027B1D8 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C027C97C (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027E060 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsAllocateEresourcePriv @ 0x1C0001D24 (NtfsAllocateEresourcePriv.c)
 */

void __fastcall NtfsAddPagingIoToFcb(__int64 a1, __int64 a2, char a3)
{
  _WORD *v6; // rdi
  struct _ERESOURCE *EresourcePriv; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rax

  if ( !*(_QWORD *)(a2 + 112) )
  {
    v6 = *(_WORD **)(a2 + 104);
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
    *(_QWORD *)(a2 + 112) = EresourcePriv;
  }
}
