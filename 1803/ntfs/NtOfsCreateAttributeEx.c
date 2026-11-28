/*
 * XREFs of NtOfsCreateAttributeEx @ 0x1C014C60C
 * Callers:
 *     EfsResetStreamTransition @ 0x1C002CA00 (EfsResetStreamTransition.c)
 *     NtfsClearDesiredStorageClass @ 0x1C004067C (NtfsClearDesiredStorageClass.c)
 *     NtfsSetDesiredStorageClass @ 0x1C00407DC (NtfsSetDesiredStorageClass.c)
 *     NtfsInitializeSecurity @ 0x1C014642C (NtfsInitializeSecurity.c)
 *     NtfsCreateCorruptLog @ 0x1C0149D38 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttribute @ 0x1C014C9F4 (NtOfsCreateAttribute.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsStreamRename @ 0x1C01BA5E8 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 *     EfsSetStreamTransition @ 0x1C0225E10 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C0228954 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C0228A44 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C0228B9C (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0229294 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C02296BC (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C022B390 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0018A68 (NtfsIncrementCloseCounts.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DAF60 (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 *     NtOfsFlushAttribute @ 0x1C02212D4 (NtOfsFlushAttribute.c)
 */

__int64 __fastcall NtOfsCreateAttributeEx(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        unsigned int a4,
        int a5,
        int a6,
        __int16 **a7)
{
  __int64 v11; // rcx
  char v12; // si
  __int64 v13; // rdx
  __int16 *v14; // rbx
  int v15; // r9d
  int v16; // eax
  _DWORD *v17; // rsi
  unsigned int v19; // [rsp+60h] [rbp-98h]
  unsigned int *v20[17]; // [rsp+70h] [rbp-88h] BYREF
  char v21; // [rsp+118h] [rbp+20h] BYREF

  v19 = 0;
  if ( ((a4 - 128) & 0xFFFFFF7F) == 0 )
  {
    memset(v20, 0, 0x58uLL);
    v21 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a4, a3, 0LL, 1, 0LL, 0, (__int64)v20);
    if ( v21 )
    {
      if ( a5 )
      {
LABEL_8:
        v14 = NtfsCreateScb(a1, a2, a4, (const void **)a3, 0, 0LL, &v21);
        NtfsIncrementCloseCounts((__int64)v14, 1, 0);
        if ( a6 )
        {
          v16 = *((_DWORD *)v14 + 124);
          if ( (v16 & 0x20) == 0 )
          {
            if ( *((_DWORD *)v14 + 48) > 1u )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225539LL, 2883940LL);
              NtfsRaiseStatusInternal(a1, -1073741757, 0, 0, 2883940LL);
            }
            if ( v21 )
            {
              NtOfsFlushAttribute(a1, v14, 1LL);
              NtfsDeleteInternalAttributeStream(a1, (__int64)v14, 1, 0);
              v16 = *((_DWORD *)v14 + 124);
            }
            *((_DWORD *)v14 + 124) = v16 | 0x20;
            v17 = v14 + 92;
            if ( (*((_DWORD *)v14 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2883957LL);
            if ( (*v17 & 0x20000) != 0 && *((_QWORD *)v14 + 56) != 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (*v17 & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2883957LL);
              *((_QWORD *)v14 + 56) = 0x7FFFFFFFFFFFFFFFLL;
            }
            *((_QWORD *)v14 + 5) = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        if ( !*((_QWORD *)v14 + 33) && (*((_DWORD *)v14 + 124) & 1) == 0 )
          NtfsCreateInternalAttributeStream(a1, (__int64)v14, 1, 0, 0LL, 0LL);
        NtfsUpdateScbFromAttribute(a1, (__int64)v14, (__int64)v20[0], v15);
        goto LABEL_44;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, 2883897LL);
      v19 = -1073741771;
    }
    else
    {
      if ( a5 <= 1 )
      {
        v12 = 0;
        if ( a4 == 128 )
        {
          v13 = *(_QWORD *)(a2 + 200);
          if ( v13 )
          {
            NtfsAcquireQuotaControl(a1, v13);
            v12 = 1;
          }
        }
        NtfsCleanupAttributeContext(v11, v20);
        memset(v20, 0, 0x58uLL);
        NtfsCreateAttributeWithValue(a1, a2, a4, a3, 0LL, 0, 0, 0LL, 1, v20);
        if ( v12 && *(_QWORD *)(a2 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
          NtfsUpdateFileQuota(a1, 1);
        goto LABEL_8;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 2883907LL);
      v19 = -1073741772;
    }
    v14 = 0LL;
LABEL_44:
    NtfsCleanupAttributeContext(v11, v20);
    *a7 = v14;
    return v19;
  }
  *a7 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2883806LL);
  return 3221225485LL;
}
