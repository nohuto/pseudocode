/*
 * XREFs of NtfsCommonSetSecurityInfo @ 0x1C0142CB0
 * Callers:
 *     NtfsFspDispatch @ 0x1C00252D0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E7600 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001615C (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002D3E0 (NtfsUpgradeFileSecurity.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E2660 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01430D0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsModifySecurity @ 0x1C0143154 (NtfsModifySecurity.c)
 */

__int64 __fastcall NtfsCommonSetSecurityInfo(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r15
  int v4; // edi
  __int64 v5; // r12
  __int64 v6; // r13
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // r14
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r15
  __int64 v16; // rax
  __int64 v17; // r15
  __int64 v18; // rax
  bool v19; // sf
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-78h]
  char v22; // [rsp+40h] [rbp-58h]
  int v23; // [rsp+44h] [rbp-54h]
  __int64 v24; // [rsp+48h] [rbp-50h] BYREF
  __int64 v25; // [rsp+50h] [rbp-48h] BYREF
  __int64 v26; // [rsp+58h] [rbp-40h]
  __int64 v28; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v29; // [rsp+B8h] [rbp+20h] BYREF

  v2 = a2;
  v4 = 0;
  v29 = 0LL;
  v28 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  v22 = 0;
  v5 = 0LL;
  v26 = *((_QWORD *)a2 + 23);
  v6 = *(_QWORD *)(v26 + 48);
  v7 = NtfsDecodeFileObject(a1, v6, (__int64)&v29, &v28, (__int64)&v25, (__int64)&v24, 1);
  if ( ((v7 - 2) & 0xFFFFFFFA) != 0 || v7 == 7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2097449LL);
    v23 = -1073741811;
LABEL_46:
    if ( NtfsStatusDebugFlags )
    {
      v19 = v23 < 0;
      if ( !v23 )
      {
LABEL_48:
        LOBYTE(v4) = !v19;
        LOBYTE(v8) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)v2, v23, v8, v4);
        return (unsigned int)v23;
      }
      if ( v23 != 294
        && (unsigned int)(v23 - 298) > 1
        && (unsigned int)v23 < 0xFFFFFFED
        && v23 != -1073741608
        && v23 != -1073741802
        && (unsigned int)(v23 + 2147483643) > 1
        && v23 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v23, 2097674LL);
      }
    }
    v19 = v23 < 0;
    goto LABEL_48;
  }
  if ( (*(_DWORD *)(v29 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2097453LL);
    v23 = -1073741662;
    goto LABEL_46;
  }
  v9 = v24;
  if ( !v24 || (*(_DWORD *)(v24 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v9 + 100);
    v10 = v25;
    v11 = *(_DWORD *)(v25 + 240);
    if ( (v11 != 128 || *(_WORD *)v25 != 1797)
      && (v11 != 160
       || *(_WORD *)(v25 + 248) != 8
       || **(_QWORD **)(v25 + 256) != 0x30003300490024LL
       || (unsigned __int16)(*(_WORD *)v25 - 1795) > 1u)
      || (v23 = FsRtlCheckOplockEx((POPLOCK)(v25 + 88), v2, 0, 0LL, 0LL, 0LL), v23 >= 0) )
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
              v17 = v28;
              NtfsAcquireSharedVcb(a1, *(_QWORD *)(v28 + 96), 0);
              v22 = 1;
              NtfsAcquireExclusiveFcb(a1, v17, 0LL, 0);
              NtfsAcquireExclusiveScbEx(a1, v5, 0);
            }
          }
        }
      }
      if ( !v5 )
        NtfsAcquireExclusiveFcb(a1, v28, 0LL, 0);
      v13 = *(_DWORD *)(v10 + 496);
      if ( (v13 & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2097560LL);
        v23 = -1073741202;
        goto LABEL_43;
      }
      if ( (v13 & 0x4000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2097566LL);
        v23 = -1073741431;
        goto LABEL_43;
      }
      v14 = *(_QWORD *)(v9 + 80);
      if ( !v14 )
        goto LABEL_71;
      v18 = *(_QWORD *)(*(_QWORD *)(v28 + 320) + 24LL);
      if ( !v18 || *(_QWORD *)(v14 + 56) != *(_QWORD *)(v18 + 232) || *(_DWORD *)(v14 + 36) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2097589LL);
        v23 = -1072103423;
        goto LABEL_43;
      }
      v23 = TxfSetupTransactionContextFromCcb(a1, v6, 1, 0, (__int64)CompletionRoutine);
      if ( v23 >= 0 )
      {
LABEL_71:
        if ( !*(_QWORD *)(a1 + 392) || (v23 = NtfsUpgradeFileSecurity(a1, v28), v23 >= 0) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v10, 0x800u, 0, 0LL, 0LL, 0LL);
          v15 = v28;
          v23 = NtfsModifySecurity(a1, v9, v28, v26 + 8, *(_QWORD *)(v26 + 16));
          NtfsCleanupTransaction(a1, v23, 0);
          if ( v23 >= 0 )
            NtfsUpdateFileTimestampsForChange(v15, v9, ~(*(_DWORD *)(v15 + 176) >> 6) & 0x400000);
        }
      }
    }
LABEL_43:
    if ( v22 )
      NtfsReleaseVcb(a1, *(_QWORD *)(v28 + 96));
    v2 = a2;
    goto LABEL_46;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2097465LL);
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)v2, -1073741811, 1LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2097466LL);
  return 3221225485LL;
}
