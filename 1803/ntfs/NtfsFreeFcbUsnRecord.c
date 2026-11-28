/*
 * XREFs of NtfsFreeFcbUsnRecord @ 0x1C00E8FF4
 * Callers:
 *     NtfsTrimUsnJournal @ 0x1C00B34EC (NtfsTrimUsnJournal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     NtfsDeleteFcb @ 0x1C00FA880 (NtfsDeleteFcb.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0129B4C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C012C288 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0158A6C (TxfMarkObjectAsClfsLog.c)
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C0014DE0 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     memset @ 0x1C002D340 (memset.c)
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
  __int64 v15; // rdx
  __int64 **v16; // rcx

  v3 = 0LL;
  result = *a2;
  if ( *(_QWORD *)(*a2 + 272) )
  {
    v6 = (_QWORD *)(a1 + 192);
    v7 = (_QWORD *)(a1 + 192);
    if ( *(_QWORD *)(a1 + 200) == result )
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
    if ( *(_QWORD *)(*(_QWORD *)(*a2 + 272) + 32LL) )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 88) + 1976LL));
      v10 = *a2;
      v11 = (__int64 *)(*(_QWORD *)(*a2 + 272) + 32LL);
      v12 = *v11;
      if ( *v11 )
      {
        if ( *(__int64 **)(v12 + 8) != v11 || (v13 = *(__int64 ***)(*(_QWORD *)(*a2 + 272) + 40LL), *v13 != v11) )
          __fastfail(3u);
        *v13 = (__int64 *)v12;
        *(_QWORD *)(v12 + 8) = v13;
        v10 = *a2;
        v14 = (__int64 *)(*(_QWORD *)(*a2 + 272) + 16LL);
        v15 = *v14;
        if ( *v14 )
        {
          if ( *(__int64 **)(v15 + 8) != v14 || (v16 = *(__int64 ***)(*(_QWORD *)(*a2 + 272) + 24LL), *v16 != v14) )
            __fastfail(3u);
          *v16 = (__int64 *)v15;
          *(_QWORD *)(v15 + 8) = v16;
          *(_QWORD *)(*(_QWORD *)(*a2 + 272) + 16LL) = 0LL;
          v10 = *a2;
        }
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 88) + 1976LL));
      v9 = *a2;
    }
    NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((__int64 *)(v9 + 272));
    result = *a2;
    *(_QWORD *)(*a2 + 272) = 0LL;
  }
  return result;
}
