/*
 * XREFs of NtOfsCreateAttributeEx @ 0x1C0167498
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002AAC8 (NtfsSetDesiredStorageClass.c)
 *     NtfsClearDesiredStorageClass @ 0x1C004643C (NtfsClearDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C005B760 (EfsResetStreamTransition.c)
 *     TxfInitializeTopsStream @ 0x1C0167878 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C0169560 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0169D88 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeSecurity @ 0x1C01743B8 (NtfsInitializeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 *     NtfsStreamRename @ 0x1C01EA8F8 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C0248444 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0253D48 (TxfUndoRenameStream.c)
 *     EfsSetStreamTransition @ 0x1C025AE20 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C025DD5C (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C025DE4C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C025DFD4 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C025E888 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C025ED74 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C02611D4 (SetEfsData.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0014E00 (NtfsIncrementCloseCounts.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018900 (NtfsDecrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0143204 (NtfsDeleteInternalAttributeStream.c)
 *     NtOfsFlushAttribute @ 0x1C0157B5C (NtOfsFlushAttribute.c)
 *     NtfsAcquireQuotaControl @ 0x1C020F278 (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C02132A8 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtOfsCreateAttributeEx(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        int a4,
        int a5,
        int a6,
        __int16 **a7)
{
  __int64 v11; // rcx
  char v12; // si
  __int16 *v13; // rbx
  __int64 v14; // rcx
  int v15; // eax
  _DWORD *v16; // rsi
  unsigned int v18; // [rsp+60h] [rbp-98h]
  PVOID v19[17]; // [rsp+70h] [rbp-88h] BYREF
  char v20; // [rsp+118h] [rbp+20h] BYREF

  memset(v19, 0, 0x58uLL);
  v18 = 0;
  if ( ((a4 - 128) & 0xFFFFFF7F) == 0 )
  {
    v20 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a4, a3, 0LL, 1, 0LL, 0, (__int64)v19);
    if ( v20 )
    {
      if ( a5 )
      {
LABEL_8:
        v13 = NtfsCreateScb(a1, a2, a4, (const void **)a3, 0, 0LL, &v20);
        NtfsIncrementCloseCounts((__int64)v13, 1, 0);
        if ( a6 )
        {
          v15 = *(_DWORD *)(v14 + 496);
          if ( (v15 & 0x20) == 0 )
          {
            if ( *((_DWORD *)v13 + 48) > 1u )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225539LL, 2883941LL);
              NtfsRaiseStatusInternal(a1, -1073741757, 0, 0, 2883941LL);
            }
            if ( v20 )
            {
              NtOfsFlushAttribute(a1, (__int64)v13, 1);
              NtfsDeleteInternalAttributeStream(a1, (__int64)v13, 1, 0);
              v15 = *((_DWORD *)v13 + 124);
            }
            *((_DWORD *)v13 + 124) = v15 | 0x20;
            v16 = v13 + 92;
            if ( (*((_DWORD *)v13 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2883958LL);
            if ( (*v16 & 0x20000) != 0 && *((_QWORD *)v13 + 56) != 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (*v16 & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2883958LL);
              *((_QWORD *)v13 + 56) = 0x7FFFFFFFFFFFFFFFLL;
            }
            *((_QWORD *)v13 + 5) = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        if ( !*((_QWORD *)v13 + 33) && (*((_DWORD *)v13 + 124) & 1) == 0 )
          NtfsCreateInternalAttributeStream(a1, (__int64)v13, 1, 0, 0LL, 0LL);
        NtfsUpdateScbFromAttribute(a1, (__int64)v13, (__int64)v19[0]);
        goto LABEL_44;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225525LL, 2883898LL);
      v18 = -1073741771;
    }
    else
    {
      if ( a5 <= 1 )
      {
        v12 = 0;
        if ( a4 == 128 && *(_QWORD *)(a2 + 120) )
        {
          NtfsAcquireQuotaControl(a1);
          v12 = 1;
        }
        NtfsCleanupAttributeContext(v11, v19);
        memset(v19, 0, 0x58uLL);
        NtfsCreateAttributeWithValue(a1, a2, a4, a3, 0LL, 0, 0, 0LL, 1, v19);
        if ( v12 && *(_QWORD *)(a2 + 120) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
          NtfsUpdateFileQuota(a1, 1);
        goto LABEL_8;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 2883908LL);
      v18 = -1073741772;
    }
    v13 = 0LL;
LABEL_44:
    NtfsCleanupAttributeContext(v11, v19);
    *a7 = v13;
    return v18;
  }
  *a7 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2883807LL);
  return 3221225485LL;
}
