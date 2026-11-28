/*
 * XREFs of TxfFsctlCreateSecondaryRm @ 0x1C023412C
 * Callers:
 *     TxfFsctl @ 0x1C00DB49C (TxfFsctl.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0236460 (TxfFsctlWriteBackupInformation.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0018900 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddTxfDataAttribute @ 0x1C00D4A7C (TxfAddTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsIsFileDeleteable @ 0x1C00E21B8 (NtfsIsFileDeleteable.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C0107130 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01596A8 (TxfDeleteTxfRmcb.c)
 *     TxfInitializeTxfDir @ 0x1C0165190 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0165BEC (TxfInitializeRootDirScb.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C0255170 (TxfCloseInternalTxfDirectory.c)
 */

__int64 __fastcall TxfFsctlCreateSecondaryRm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // rsi
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // [rsp+88h] [rbp-A8h]
  char v18; // [rsp+D8h] [rbp-58h]
  char v19; // [rsp+140h] [rbp+10h] BYREF
  int v20; // [rsp+150h] [rbp+20h]

  v5 = 0;
  v20 = 0;
  v6 = *(_QWORD *)(a1 + 96);
  v7 = *(_QWORD *)(v6 + 6224);
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL);
  v18 = 0;
  if ( (*(_DWORD *)(v6 + 4) & 0x2000000) == 0 )
  {
    if ( *(_QWORD *)(v8 + 312) != v7 )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2692241LL);
      return v5;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v7 + 16), 1);
    NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    v10 = *(_QWORD *)(v8 + 312);
    if ( v10 != *(_QWORD *)(*(_QWORD *)(v10 + 16) + 6224LL)
      || (v11 = *(_DWORD *)(v8 + 8), v11 == 5)
      || *(_DWORD *)(v10 + 88) == v11
      || *(_DWORD *)(v8 + 20) > 1u
      || !NtfsIsFileDeleteable(a1, v8, &v19) )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 2692277LL;
        goto LABEL_23;
      }
    }
    else
    {
      if ( (*(_DWORD *)(v8 + 4) & 0x40000) == 0 )
      {
        TxfSetupTxfRmcbForFcb(v8, (__int64 *)(v8 + 8), 1);
        v13 = *(_QWORD *)(v8 + 312);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 912LL), 1u);
        v18 = 1;
        *(_DWORD *)(v13 + 584) = 1;
        TxfInitializeRootDirScb(a1, v13, v8);
        TxfAddTxfDataAttribute(a1, v13, v8, 0, 1, 0, 0LL);
        if ( a3 )
        {
          *(_DWORD *)(v13 + 584) = *(_DWORD *)(a3 + 48);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v8,
            a3 + 24,
            *(_DWORD *)(a3 + 12) & 3,
            v17,
            *(_DWORD *)(a3 + 12) & 3,
            0,
            (__int64 *)(a3 + 24),
            (__int64 *)(a3 + 32),
            (__int64 *)(a3 + 40),
            0LL,
            0LL,
            (_DWORD *)(a3 + 48));
        }
        else
        {
          TxfUpdateTxfDataAttributeMembers(a1, v8, v14, v15, v17, 0, 0, 0LL, 0LL, 0LL, 0LL, 0LL, (_DWORD *)(v13 + 584));
        }
        TxfInitializeTxfDir((_DWORD *)a1, (_QWORD *)v13, 1u, 0, 1);
        TxfCloseInternalTxfDirectory(v13);
        *(_DWORD *)(v13 + 128) |= 1u;
        goto LABEL_25;
      }
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 2692294LL;
LABEL_23:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v12);
      }
    }
    v13 = 0LL;
    v20 = -1073741811;
LABEL_25:
    if ( v13 )
    {
      v16 = *(_QWORD *)(v13 + 96);
      if ( v16 )
      {
        NtfsDecrementCloseCounts(a1, v16, 0LL, 0, 0, 1, 0LL);
        *(_QWORD *)(v13 + 96) = 0LL;
      }
    }
    NtfsReleaseFcbEx(a1, v8, 0);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 16) + 2160LL));
    if ( v18 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 912LL));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
    return v5;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2692232LL);
  return 3221225634LL;
}
