/*
 * XREFs of TxfSetupTransactionContextFromCcb @ 0x1C00CDE90
 * Callers:
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsDetermineTransactionType @ 0x1C004B34C (NtfsDetermineTransactionType.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BA630 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 *     NtfsGetReparsePoint @ 0x1C00E7BAC (NtfsGetReparsePoint.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00ED980 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsQueryViewIndex @ 0x1C016ABE8 (NtfsQueryViewIndex.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C0228E0C (TxfFsctlGetTransactedVersion.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfReadOnlyFileObjectCheckTransInactive @ 0x1C0058804 (TxfReadOnlyFileObjectCheckTransInactive.c)
 *     TxfSavepointProcessing @ 0x1C013FCD4 (TxfSavepointProcessing.c)
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C014A8D4 (TxfReferenceTxfVscbForDefaultReader.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C015A204 (TxfTransMgrSearchAddTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C02374EC (TxfPostTransactionRelatedWorkItem.c)
 */

__int64 __fastcall TxfSetupTransactionContextFromCcb(__int64 a1, __int64 a2, int a3, char a4, __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // r13
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r9
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r10
  bool v23; // zf
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // r8
  int v31; // r9d
  __int64 v32; // rdx
  unsigned int v33; // [rsp+88h] [rbp+10h]
  unsigned int v34; // [rsp+88h] [rbp+10h]

  v9 = *(_QWORD *)(a2 + 32);
  v10 = *(_QWORD *)(a2 + 24);
  v11 = *(_QWORD *)(v9 + 80);
  if ( (*(_DWORD *)(v9 + 8) & 2) != 0 || a1 && (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    return 0LL;
  if ( v11 && *(_QWORD *)(v11 + 8) && (*(_DWORD *)(v11 + 4) & 2) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL), 1u);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
    v27 = *(_QWORD *)(v9 + 80);
    v28 = *(_QWORD *)(v27 + 8);
    if ( v28 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v28 + 4));
      ++*(_DWORD *)(*(_QWORD *)(v9 + 80) + 36LL);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
      goto LABEL_50;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v27 + 40));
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
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v29 = 3212522LL;
    goto LABEL_102;
  }
  v16 = *(_QWORD *)(v9 + 80);
  if ( !v16 || (v17 = *(_QWORD *)(v16 + 56)) == 0 || (v18 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 312LL)) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v29 = 3212589LL;
LABEL_102:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v29);
    return 3221225506LL;
  }
  v19 = 20LL;
  if ( !a4 )
    v19 = 16LL;
  v20 = TxfTransMgrSearchAddTrans(v18, 0LL, v17, v19, a1, &a5);
  v21 = v20;
  v33 = v20;
  if ( v20 && !a1 )
  {
    if ( a5 )
    {
      LOBYTE(v21) = 1;
      TxfDereferenceTransaction(&a5, v21);
      LODWORD(v21) = v33;
    }
    return (unsigned int)v21;
  }
  v22 = a5;
  if ( a5 && *(_QWORD *)(a5 + 304) != *(_QWORD *)(*(_QWORD *)(v9 + 80) + 64LL) && (*(_DWORD *)(v11 + 4) & 0x20) != 0 )
  {
    LOBYTE(v21) = 1;
    TxfDereferenceTransaction(&a5, v21);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863968LL, 3212650LL);
    return 3222863968LL;
  }
  if ( v20 == 29 )
  {
    TxfPostTransactionRelatedWorkItem(a1, 256, a5, 0, 1);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_73;
    v30 = 3212677LL;
    goto LABEL_72;
  }
  if ( v20 != 30 )
    goto LABEL_22;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a5 + 24) + 80LL), 1u);
  if ( !a4 || (*(_DWORD *)(a5 + 436) & 1) == 0 )
  {
    LOBYTE(v31) = 1;
    TxfPostTransactionRelatedWorkItem(a1, 1024, a5, v31, 1);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_73;
    v30 = 3212711LL;
LABEL_72:
    NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, v30);
LABEL_73:
    ExRaiseStatus(-1073741608);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a5 + 24) + 80LL));
  v21 = v33;
  v22 = a5;
LABEL_22:
  if ( a4 )
  {
    v23 = (_DWORD)v21 == 0;
    if ( (int)v21 < 0 )
      goto LABEL_26;
    if ( (*(_DWORD *)(v22 + 16) & 2) != 0 )
    {
      LOBYTE(v21) = 1;
      TxfDereferenceTransaction(&a5, v21);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 3212741LL);
      goto LABEL_76;
    }
  }
  v23 = (_DWORD)v21 == 0;
  if ( (int)v21 >= 0 )
  {
    if ( (*(_DWORD *)(v11 + 4) & 0x20) != 0 && !*(_QWORD *)(v22 + 240) )
    {
      if ( TxfReadOnlyFileObjectCheckTransInactive(v22) && !a4 )
      {
        LOBYTE(v32) = 1;
        TxfDereferenceTransaction(&a5, v32);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 3212761LL);
          LODWORD(v21) = -1072103421;
LABEL_77:
          if ( (*(_DWORD *)(a1 + 396) & 0x100) == 0 || (_DWORD)v21 == -1072037844 )
          {
            if ( (_DWORD)v21 != -1072103419 && (unsigned int)(v21 + 1072103422) > 1 && (_DWORD)v21 != -1072103327 )
              return (unsigned int)v21;
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3222863875LL, 3212782LL);
            LODWORD(v21) = -1072103421;
          }
          _InterlockedOr((volatile signed __int32 *)(v11 + 4), 0x80u);
          return (unsigned int)v21;
        }
LABEL_76:
        LODWORD(v21) = -1072103421;
        goto LABEL_77;
      }
      v22 = a5;
      v21 = v33;
    }
    v23 = (_DWORD)v21 == 0;
  }
LABEL_26:
  if ( !v23 )
    goto LABEL_77;
  if ( a3
    && (*(_WORD *)(v9 + 104) & 0x116) == 0
    && !*(_BYTE *)(a2 + 75)
    && !*(_BYTE *)(a2 + 76)
    && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 168) + 320LL) + 24LL) != v22 )
  {
    LOBYTE(v21) = 1;
    TxfDereferenceTransaction(&a5, v21);
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v29 = 3212837LL;
    goto LABEL_102;
  }
  v24 = *(_QWORD *)(v9 + 80);
  v25 = *(_QWORD *)(v24 + 8);
  if ( !*(_WORD *)(v25 + 304) || (*(_DWORD *)(v25 + 8) & 0x2000) == 0 || !*(_DWORD *)(v24 + 36) )
  {
    if ( a1 )
    {
      *(_QWORD *)(a1 + 360) = v22;
      v24 = *(_QWORD *)(v9 + 80);
    }
    v26 = TxfSavepointProcessing(
            a1,
            v22,
            *(_QWORD *)(v10 + 168),
            v10,
            *(_QWORD *)(v9 + 72),
            a2,
            0,
            *(_DWORD *)(v24 + 36) == 0,
            a3);
    v21 = v26;
    v34 = v26;
    if ( a1 )
      *(_QWORD *)(a1 + 360) = 0LL;
    if ( v26 )
    {
      LOBYTE(v21) = 1;
      TxfDereferenceTransaction(&a5, v21);
      return v34;
    }
    *(_QWORD *)(a1 + 360) = a5;
    return (unsigned int)v21;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863907LL, 3212850LL);
  LOBYTE(v21) = 1;
  TxfDereferenceTransaction(&a5, v21);
  return 3222863907LL;
}
