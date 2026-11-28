/*
 * XREFs of NtfsCommonSetSecurityInfo @ 0x1C00ED980
 * Callers:
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0029C80 (NtfsUpgradeFileSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CDE90 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00EDD7C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsModifySecurity @ 0x1C00EDE0C (NtfsModifySecurity.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsCommonSetSecurityInfo(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  __int64 v5; // r12
  __int64 v6; // r15
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // r14
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r15
  __int64 v16; // rax
  __int64 v17; // r15
  __int64 v18; // rax
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-78h]
  char v21; // [rsp+40h] [rbp-58h]
  int v22; // [rsp+44h] [rbp-54h]
  __int64 v23; // [rsp+48h] [rbp-50h] BYREF
  __int64 v24; // [rsp+50h] [rbp-48h]
  __int64 v25; // [rsp+58h] [rbp-40h]
  __int64 v26; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v21 = 0;
  v5 = 0LL;
  v25 = *((_QWORD *)a2 + 23);
  v24 = *(_QWORD *)(v25 + 48);
  v6 = v24;
  v7 = NtfsDecodeFileObject(a1, v24, (__int64)&v27, &v26, (__int64)&v23, (__int64)&v28, 1);
  if ( ((v7 - 2) & 0xFFFFFFFA) != 0 || v7 == 7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2097449LL);
    v22 = -1073741811;
    goto LABEL_44;
  }
  if ( (*(_DWORD *)(v27 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2097453LL);
    v22 = -1073741662;
    goto LABEL_44;
  }
  v9 = v28;
  if ( !v28 || (*(_DWORD *)(v28 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v9 + 100);
    v10 = v23;
    v11 = *(_DWORD *)(v23 + 240);
    if ( (v11 != 128 || *(_WORD *)v23 != 1797)
      && (v11 != 160
       || *(_WORD *)(v23 + 248) != 8
       || **(_QWORD **)(v23 + 256) != *(_QWORD *)L"$I30"
       || (unsigned __int16)(*(_WORD *)v23 - 1795) > 1u)
      || (v22 = FsRtlCheckOplockEx((POPLOCK)(v23 + 88), a2, 0, 0LL, 0LL, 0LL), v22 >= 0) )
    {
      v12 = *(_QWORD *)(v9 + 80);
      if ( v12 )
      {
        if ( *(_QWORD *)(v12 + 56) )
        {
          v16 = *(_QWORD *)(v9 + 72);
          if ( v16 )
          {
            if ( *(_QWORD *)(v16 + 24) )
            {
              v5 = *(_QWORD *)(v16 + 24);
              v17 = v26;
              NtfsAcquireSharedVcb(a1, *(_QWORD *)(v26 + 96), 0);
              v21 = 1;
              NtfsAcquireExclusiveFcb(a1, v17, 0LL, 0);
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
              v6 = v24;
            }
          }
        }
      }
      if ( !v5 )
        NtfsAcquireExclusiveFcb(a1, v26, 0LL, 0);
      v13 = *(_DWORD *)(v10 + 496);
      if ( (v13 & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2097558LL);
        v22 = -1073741202;
        goto LABEL_42;
      }
      if ( (v13 & 0x4000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2097564LL);
        v22 = -1073741431;
        goto LABEL_42;
      }
      v14 = *(_QWORD *)(v9 + 80);
      if ( !v14 )
        goto LABEL_61;
      v18 = *(_QWORD *)(*(_QWORD *)(v26 + 320) + 24LL);
      if ( !v18 || *(_QWORD *)(v14 + 56) != *(_QWORD *)(v18 + 232) || *(_DWORD *)(v14 + 36) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2097587LL);
        v22 = -1072103423;
        goto LABEL_42;
      }
      v22 = TxfSetupTransactionContextFromCcb(a1, v6, 1, 0, (__int64)CompletionRoutine);
      if ( !v22 )
      {
LABEL_61:
        if ( !*(_QWORD *)(a1 + 360) || (v22 = NtfsUpgradeFileSecurity(a1, v26)) == 0 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, 0LL, 0LL, 0LL);
          v15 = v26;
          v22 = NtfsModifySecurity(a1, *(PSECURITY_DESCRIPTOR *)(v25 + 16));
          NtfsCleanupTransaction(a1, v22, 0);
          NtfsUpdateFileTimestampsForChange(v15, v9, ~(*(_DWORD *)(v15 + 176) >> 6) & 0x400000);
        }
      }
    }
LABEL_42:
    if ( v21 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v26 + 96) + 2152LL));
LABEL_44:
    if ( NtfsStatusDebugFlags )
    {
      if ( v22 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v22, 2097669LL);
    }
    LOBYTE(v4) = v22 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v22, 1LL, v4);
    return (unsigned int)v22;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2097465LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2097466LL);
  return 3221225485LL;
}
