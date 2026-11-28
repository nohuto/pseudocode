/*
 * XREFs of NtfsFreeFcbUsnRecord @ 0x1C010A5F8
 * Callers:
 *     NtfsTrimUsnJournal @ 0x1C00B7C5C (NtfsTrimUsnJournal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteFcb @ 0x1C00CA530 (NtfsDeleteFcb.c)
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01097B4 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0113654 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0178118 (TxfMarkObjectAsClfsLog.c)
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C00030BC (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     memset @ 0x1C002FB80 (memset.c)
 */

__int64 __fastcall NtfsFreeFcbUsnRecord(__int64 a1, __int64 *a2)
{
  _QWORD *v3; // r9
  __int64 result; // rax
  _QWORD *v6; // r8
  _QWORD *v7; // rcx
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
    v6 = (_QWORD *)(a1 + 224);
    v7 = (_QWORD *)(a1 + 224);
    if ( *(_QWORD *)(a1 + 232) == result )
    {
LABEL_8:
      if ( v7 == v6 )
      {
        memset(v7 + 1, 0, 0x20uLL);
      }
      else
      {
        *v3 = *v7;
        ExFreePoolWithTag(v7, 0);
      }
    }
    else
    {
      while ( 1 )
      {
        v8 = *v7;
        if ( !*v7 )
          break;
        v3 = v7;
        v7 = (_QWORD *)*v7;
        if ( *(_QWORD *)(v8 + 8) == result )
          goto LABEL_8;
      }
    }
    v9 = *a2;
    if ( !*(_QWORD *)(*(_QWORD *)(*a2 + 288) + 32LL) )
      goto LABEL_5;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 96) + 1984LL));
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
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 96) + 1984LL));
    v9 = *a2;
LABEL_5:
    NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((__int64 *)(v9 + 288));
    result = *a2;
    *(_QWORD *)(*a2 + 288) = 0LL;
  }
  return result;
}
