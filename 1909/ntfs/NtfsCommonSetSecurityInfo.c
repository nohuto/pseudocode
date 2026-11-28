/*
 * XREFs of NtfsCommonSetSecurityInfo @ 0x1C01034C0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C012B090 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C000D474 (NtfsCleanupTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002703C (NtfsUpgradeFileSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00DA490 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01038BC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsModifySecurity @ 0x1C0103930 (NtfsModifySecurity.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsCommonSetSecurityInfo(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  __int64 v5; // r12
  __int64 v6; // r15
  int v7; // eax
  __int64 v8; // r14
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // r15
  __int64 v17; // rax
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-78h]
  char v20; // [rsp+40h] [rbp-58h]
  int v21; // [rsp+44h] [rbp-54h]
  __int64 v22; // [rsp+48h] [rbp-50h] BYREF
  __int64 v23; // [rsp+50h] [rbp-48h]
  __int64 v24; // [rsp+58h] [rbp-40h]
  __int64 v25; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v26; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v20 = 0;
  v5 = 0LL;
  v24 = *((_QWORD *)a2 + 23);
  v23 = *(_QWORD *)(v24 + 48);
  v6 = v23;
  v7 = NtfsDecodeFileObject(a1, v23, (__int64)&v26, &v25, (__int64)&v22, (__int64)&v27, 1);
  if ( ((v7 - 2) & 0xFFFFFFFA) != 0 || v7 == 7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2097449LL);
    v21 = -1073741811;
    goto LABEL_44;
  }
  if ( (*(_DWORD *)(v26 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2097453LL);
    v21 = -1073741662;
    goto LABEL_44;
  }
  v8 = v27;
  if ( !v27 || (*(_DWORD *)(v27 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v8 + 100);
    v9 = v22;
    v10 = *(_DWORD *)(v22 + 240);
    if ( (v10 != 128 || *(_WORD *)v22 != 1797)
      && (v10 != 160
       || *(_WORD *)(v22 + 248) != 8
       || **(_QWORD **)(v22 + 256) != *(_QWORD *)L"$I30"
       || (unsigned __int16)(*(_WORD *)v22 - 1795) > 1u)
      || (v21 = FsRtlCheckOplockEx((POPLOCK)(v22 + 88), a2, 0, 0LL, 0LL, 0LL), v21 >= 0) )
    {
      v11 = *(_QWORD *)(v8 + 80);
      if ( v11 )
      {
        if ( *(_QWORD *)(v11 + 56) )
        {
          v15 = *(_QWORD *)(v8 + 72);
          if ( v15 )
          {
            if ( *(_QWORD *)(v15 + 24) )
            {
              v5 = *(_QWORD *)(v15 + 24);
              v16 = v25;
              NtfsAcquireSharedVcb(a1, *(_QWORD *)(v25 + 96), 0LL);
              v20 = 1;
              NtfsAcquireExclusiveFcb(a1, v16, 0LL, 0);
              NtfsAcquireExclusiveScbEx(a1, v5, 0);
              v6 = v23;
            }
          }
        }
      }
      if ( !v5 )
        NtfsAcquireExclusiveFcb(a1, v25, 0LL, 0);
      v12 = *(_DWORD *)(v9 + 496);
      if ( (v12 & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2097558LL);
        v21 = -1073741202;
        goto LABEL_42;
      }
      if ( (v12 & 0x4000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2097564LL);
        v21 = -1073741431;
        goto LABEL_42;
      }
      v13 = *(_QWORD *)(v8 + 80);
      if ( !v13 )
        goto LABEL_61;
      v17 = *(_QWORD *)(*(_QWORD *)(v25 + 320) + 24LL);
      if ( !v17 || *(_QWORD *)(v13 + 56) != *(_QWORD *)(v17 + 232) || *(_DWORD *)(v13 + 36) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2097587LL);
        v21 = -1072103423;
        goto LABEL_42;
      }
      v21 = TxfSetupTransactionContextFromCcb(a1, v6, 1, 0, (__int64)CompletionRoutine);
      if ( !v21 )
      {
LABEL_61:
        if ( !*(_QWORD *)(a1 + 392) || (v21 = NtfsUpgradeFileSecurity(a1, v25)) == 0 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x800u, 0, 0LL, 0LL, 0LL);
          v14 = v25;
          v21 = NtfsModifySecurity(a1, v8, v25, v24 + 8, *(_QWORD *)(v24 + 16));
          NtfsCleanupTransaction(a1, v21, 0);
          NtfsUpdateFileTimestampsForChange(v14, v8, ~(*(_DWORD *)(v14 + 176) >> 6) & 0x400000);
        }
      }
    }
LABEL_42:
    if ( v20 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v25 + 96) + 2160LL));
LABEL_44:
    if ( NtfsStatusDebugFlags )
    {
      if ( v21 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v21, 2097669LL);
    }
    LOBYTE(v4) = v21 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v21, 1u, v4);
    return (unsigned int)v21;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2097465LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2097466LL);
  return 3221225485LL;
}
