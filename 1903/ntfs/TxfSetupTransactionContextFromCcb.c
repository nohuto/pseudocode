/*
 * XREFs of TxfSetupTransactionContextFromCcb @ 0x1C00FF4C0
 * Callers:
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsDetermineTransactionType @ 0x1C004B7A0 (NtfsDetermineTransactionType.c)
 *     NtfsZeroRangeInStream @ 0x1C00AEFAC (NtfsZeroRangeInStream.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00CCD40 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetInformation @ 0x1C00E3C60 (NtfsCommonSetInformation.c)
 *     NtfsQueryDirectory @ 0x1C0100530 (NtfsQueryDirectory.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C0109B10 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C0118F90 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsGetReparsePoint @ 0x1C012DC88 (NtfsGetReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C0155D38 (NtfsSetReparsePointInternal.c)
 *     NtfsQueryViewIndex @ 0x1C016DDFC (NtfsQueryViewIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C021425C (NtfsDeleteReparsePoint.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C02345E8 (TxfFsctlGetTransactedVersion.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfReadOnlyFileObjectCheckTransInactive @ 0x1C0058994 (TxfReadOnlyFileObjectCheckTransInactive.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C00D9250 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 *     TxfSavepointProcessing @ 0x1C01466C0 (TxfSavepointProcessing.c)
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C014C9D0 (TxfReferenceTxfVscbForDefaultReader.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C0242DF8 (TxfPostTransactionRelatedWorkItem.c)
 */

__int64 __fastcall TxfSetupTransactionContextFromCcb(__int64 a1, __int64 a2, int a3, char a4, GUID *a5)
{
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // r13
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // rax
  struct _KTRANSACTION *v17; // r8
  __int64 v18; // rcx
  unsigned int v19; // r9d
  int v20; // edx
  GUID *v21; // r10
  bool v22; // zf
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // r9d
  unsigned int v29; // [rsp+88h] [rbp+10h]
  unsigned int v30; // [rsp+88h] [rbp+10h]

  v9 = *(_QWORD *)(a2 + 32);
  v10 = *(_QWORD *)(a2 + 24);
  v11 = *(_QWORD *)(v9 + 80);
  if ( (*(_DWORD *)(v9 + 8) & 2) != 0 || a1 && (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    return 0LL;
  if ( v11 && *(_QWORD *)(v11 + 8) && (*(_DWORD *)(v11 + 4) & 2) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL), 1u);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
    v26 = *(_QWORD *)(v9 + 80);
    v27 = *(_QWORD *)(v26 + 8);
    if ( v27 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 4));
      ++*(_DWORD *)(*(_QWORD *)(v9 + 80) + 36LL);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
      goto LABEL_50;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v26 + 40));
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL));
  }
  v12 = *(_DWORD *)(v9 + 4);
  if ( v12 >= 0 && ((v13 = *(_QWORD *)(v9 + 80)) == 0 || !*(_QWORD *)(v13 + 56))
    || *(_DWORD *)(v10 + 240) == 160 && v12 < 0 )
  {
    if ( !a3 || v12 < 0 )
    {
      v14 = *(_QWORD *)(v10 + 512);
      if ( !v14 )
        return 0LL;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 64) + 136LL), 1u);
      TxfReferenceTxfVscbForDefaultReader(*(_QWORD *)(v10 + 512), a2, v9);
LABEL_50:
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL));
      return 0LL;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3212521LL);
    return 3221225506LL;
  }
  v16 = *(_QWORD *)(v9 + 80);
  if ( !v16
    || (v17 = *(struct _KTRANSACTION **)(v16 + 56)) == 0LL
    || (v18 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 312LL)) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3212588LL);
      return 3221225506LL;
    }
    return 3221225506LL;
  }
  v19 = 20;
  if ( !a4 )
    v19 = 16;
  v20 = TxfTransMgrSearchAddTrans(v18, 0LL, v17, v19, a1, &a5);
  v29 = v20;
  if ( v20 && !a1 )
  {
    if ( a5 )
    {
      TxfDereferenceTransaction((__int64 *)&a5, 1);
      return v29;
    }
    return (unsigned int)v20;
  }
  v21 = a5;
  if ( a5 && *(_QWORD *)&a5[19].Data1 != *(_QWORD *)(*(_QWORD *)(v9 + 80) + 64LL) && (*(_DWORD *)(v11 + 4) & 0x20) != 0 )
  {
    TxfDereferenceTransaction((__int64 *)&a5, 1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863968LL, 3212649LL);
    return 3222863968LL;
  }
  if ( v20 == 29 )
  {
    TxfPostTransactionRelatedWorkItem(a1, 256, (_DWORD)a5, 0, 1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3212676LL);
    ExRaiseStatus(-1073741608);
  }
  if ( v20 == 30 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)a5[1].Data4 + 80LL), 1u);
    if ( !a4 || (*(_DWORD *)&a5[27].Data2 & 1) == 0 )
    {
      LOBYTE(v28) = 1;
      TxfPostTransactionRelatedWorkItem(a1, 1024, (_DWORD)a5, v28, 1);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3212710LL);
      ExRaiseStatus(-1073741608);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)a5[1].Data4 + 80LL));
    v20 = v29;
    v21 = a5;
  }
  if ( a4 )
  {
    v22 = v20 == 0;
    if ( v20 < 0 )
      goto LABEL_26;
    if ( (v21[1].Data1 & 2) != 0 )
    {
      TxfDereferenceTransaction((__int64 *)&a5, 1);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 3212740LL);
      goto LABEL_77;
    }
  }
  v22 = v20 == 0;
  if ( v20 >= 0 )
  {
    if ( (*(_DWORD *)(v11 + 4) & 0x20) != 0 && !*(_QWORD *)&v21[15].Data1 )
    {
      if ( TxfReadOnlyFileObjectCheckTransInactive((__int64)v21) && !a4 )
      {
        TxfDereferenceTransaction((__int64 *)&a5, 1);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 3212760LL);
          v20 = -1072103421;
LABEL_78:
          if ( (*(_DWORD *)(a1 + 428) & 0x100) == 0 || v20 == -1072037844 )
          {
            if ( v20 != -1072103419 && (unsigned int)(v20 + 1072103422) > 1 && v20 != -1072103327 )
              return (unsigned int)v20;
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 3212781LL);
            v20 = -1072103421;
          }
          _InterlockedOr((volatile signed __int32 *)(v11 + 4), 0x80u);
          return (unsigned int)v20;
        }
LABEL_77:
        v20 = -1072103421;
        goto LABEL_78;
      }
      v21 = a5;
      v20 = v29;
    }
    v22 = v20 == 0;
  }
LABEL_26:
  if ( !v22 )
    goto LABEL_78;
  if ( a3
    && (*(_WORD *)(v9 + 104) & 0x116) == 0
    && !*(_BYTE *)(a2 + 75)
    && !*(_BYTE *)(a2 + 76)
    && *(GUID **)(*(_QWORD *)(*(_QWORD *)(v10 + 168) + 320LL) + 24LL) != v21 )
  {
    TxfDereferenceTransaction((__int64 *)&a5, 1);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3212836LL);
      return 3221225506LL;
    }
    return 3221225506LL;
  }
  v23 = *(_QWORD *)(v9 + 80);
  v24 = *(_QWORD *)(v23 + 8);
  if ( !*(_WORD *)(v24 + 304) || (*(_DWORD *)(v24 + 8) & 0x2000) == 0 || !*(_DWORD *)(v23 + 36) )
  {
    if ( a1 )
    {
      *(_QWORD *)(a1 + 392) = v21;
      v23 = *(_QWORD *)(v9 + 80);
    }
    v25 = TxfSavepointProcessing(
            a1,
            (_DWORD)v21,
            *(_QWORD *)(v10 + 168),
            v10,
            *(_QWORD *)(v9 + 72),
            a2,
            0,
            *(_DWORD *)(v23 + 36) == 0,
            a3);
    v20 = v25;
    v30 = v25;
    if ( a1 )
      *(_QWORD *)(a1 + 392) = 0LL;
    if ( v25 )
    {
      TxfDereferenceTransaction((__int64 *)&a5, 1);
      return v30;
    }
    *(_QWORD *)(a1 + 392) = a5;
    return (unsigned int)v20;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863907LL, 3212849LL);
  TxfDereferenceTransaction((__int64 *)&a5, 1);
  return 3222863907LL;
}
