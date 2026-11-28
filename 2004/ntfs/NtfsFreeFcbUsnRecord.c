/*
 * XREFs of NtfsFreeFcbUsnRecord @ 0x1C011D768
 * Callers:
 *     NtfsTrimUsnJournal @ 0x1C00F9E18 (NtfsTrimUsnJournal.c)
 *     NtfsDeleteFcb @ 0x1C01501D0 (NtfsDeleteFcb.c)
 *     TxfOpenFileProcessing @ 0x1C015A720 (TxfOpenFileProcessing.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016FACC (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0170AEC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C019ECC8 (TxfMarkObjectAsClfsLog.c)
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C0013128 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 */

__int64 __fastcall NtfsFreeFcbUsnRecord(__int64 a1, __int64 *a2)
{
  _QWORD *v3; // r9
  __int64 result; // rax
  char *v6; // r8
  char *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 **v13; // rcx
  __int64 *v14; // rax
  __int64 *v15; // rdx
  __int64 **v16; // rcx

  v3 = 0LL;
  result = *a2;
  if ( *(_QWORD *)(*a2 + 288) )
  {
    v6 = (char *)(a1 + 224);
    v7 = (char *)(a1 + 224);
    if ( *(_QWORD *)(a1 + 232) == result )
    {
LABEL_8:
      if ( v7 == v6 )
      {
        *(_OWORD *)(v7 + 8) = 0LL;
        *(_OWORD *)(v7 + 24) = 0LL;
      }
      else
      {
        *v3 = *(_QWORD *)v7;
        ExFreePoolWithTag(v7, 0);
      }
    }
    else
    {
      while ( 1 )
      {
        v8 = *(_QWORD *)v7;
        if ( !*(_QWORD *)v7 )
          break;
        v3 = v7;
        v7 = *(char **)v7;
        if ( *(_QWORD *)(v8 + 8) == result )
          goto LABEL_8;
      }
    }
    v9 = *a2;
    if ( !*(_QWORD *)(*(_QWORD *)(*a2 + 288) + 32LL) )
      goto LABEL_5;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 96) + 1992LL));
    v10 = *a2;
    v11 = (__int64 *)(*(_QWORD *)(*a2 + 288) + 32LL);
    v12 = *v11;
    if ( *v11 )
    {
      if ( *(__int64 **)(v12 + 8) != v11 )
        goto LABEL_19;
      v13 = *(__int64 ***)(*(_QWORD *)(*a2 + 288) + 40LL);
      if ( *v13 != v11 )
        goto LABEL_19;
      *v13 = (__int64 *)v12;
      *(_QWORD *)(v12 + 8) = v13;
      v10 = *a2;
      v14 = (__int64 *)(*(_QWORD *)(*a2 + 288) + 16LL);
      v15 = (__int64 *)*v14;
      if ( *v14 )
      {
        if ( (__int64 *)v15[1] == v14 )
        {
          v16 = *(__int64 ***)(*(_QWORD *)(*a2 + 288) + 24LL);
          if ( *v16 == v14 )
          {
            *v16 = v15;
            v15[1] = (__int64)v16;
            *(_QWORD *)(*(_QWORD *)(*a2 + 288) + 16LL) = 0LL;
            v10 = *a2;
            goto LABEL_18;
          }
        }
LABEL_19:
        __fastfail(3u);
      }
    }
LABEL_18:
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 96) + 1992LL));
    v9 = *a2;
LABEL_5:
    NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((__int64 *)(v9 + 288));
    result = *a2;
    *(_QWORD *)(*a2 + 288) = 0LL;
  }
  return result;
}
