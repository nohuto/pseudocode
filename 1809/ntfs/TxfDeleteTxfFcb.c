/*
 * XREFs of TxfDeleteTxfFcb @ 0x1C013A410
 * Callers:
 *     TxfReleaseTxfFcbCheckDelete @ 0x1C0028650 (TxfReleaseTxfFcbCheckDelete.c)
 *     TxfDereferenceTxfFcb @ 0x1C013AB68 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfScb @ 0x1C013BC74 (TxfDeleteTxfScb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1C00284B8 (TxfDeleteSavedDeletedLinkList.c)
 *     NtfsFreeEresource @ 0x1C002854C (NtfsFreeEresource.c)
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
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
  if ( *((char **)Entry + 13) == Entry + 104 )
  {
    Buffer = Entry;
    v7 = 0;
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 6048), &Buffer);
    v3 = *((_QWORD *)Entry + 5);
    if ( v3 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 32));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)Entry + 5) + 64LL), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*((PVOID *)Entry + 5));
    }
    *((_QWORD *)Entry + 5) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6152));
    ExReleaseResourceLite(*((PERESOURCE *)Entry + 17));
    NtfsFreeEresource(*((struct _ERESOURCE **)Entry + 17));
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
  *((CLFS_LSN *)Entry + 15) = CLFS_LSN_INVALID_EXT;
  ExReleaseResourceLite(*((PERESOURCE *)Entry + 17));
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6152));
}
