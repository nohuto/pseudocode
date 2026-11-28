/*
 * XREFs of TxfDeleteTxfFcb @ 0x1C012A540
 * Callers:
 *     TxfReleaseTxfFcbCheckDelete @ 0x1C0025400 (TxfReleaseTxfFcbCheckDelete.c)
 *     TxfDereferenceTxfFcb @ 0x1C012AC38 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfScb @ 0x1C012BCE8 (TxfDeleteTxfScb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1C0025288 (TxfDeleteSavedDeletedLinkList.c)
 *     NtfsFreeEresource @ 0x1C0025310 (NtfsFreeEresource.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfDeleteTxfFcb(char *Entry)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rcx
  struct _NPAGED_LOOKASIDE_LIST *v5; // rcx
  char *Buffer; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)(*((_QWORD *)Entry + 5) + 16LL);
  if ( *((char **)Entry + 12) == Entry + 96 )
  {
    Buffer = Entry;
    v7 = 0;
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 5768), &Buffer);
    v3 = *((_QWORD *)Entry + 5);
    if ( v3 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 32));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)Entry + 5) + 64LL), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*((PVOID *)Entry + 5));
    }
    *((_QWORD *)Entry + 5) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 5872));
    ExReleaseResourceLite(*((PERESOURCE *)Entry + 16));
    NtfsFreeEresource(*((struct _ERESOURCE **)Entry + 16));
    v4 = *((_QWORD *)Entry + 6);
    if ( v4 )
    {
      if ( (*((_DWORD *)Entry + 1) & 0x100000) != 0 )
        ExFreePoolWithTag(*(PVOID *)(v4 + 56), 0);
      TxfDeleteSavedDeletedLinkList((__int64)Entry);
      if ( (*((_DWORD *)Entry + 1) & 2) != 0 )
      {
        v5 = &TxfLargeFcbLookasideList;
        goto LABEL_11;
      }
      ExFreeToNPagedLookasideList(&TxfFcbExtensionLookasideList, *((PVOID *)Entry + 6));
    }
    v5 = &TxfFcbLookasideList;
LABEL_11:
    ExFreeToNPagedLookasideList(v5, Entry);
    return;
  }
  *((CLFS_LSN *)Entry + 14) = CLFS_LSN_INVALID_EXT;
  ExReleaseResourceLite(*((PERESOURCE *)Entry + 16));
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 5872));
}
