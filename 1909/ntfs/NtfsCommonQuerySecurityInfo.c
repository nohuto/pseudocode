/*
 * XREFs of NtfsCommonQuerySecurityInfo @ 0x1C00E49C0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0012390 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C012B090 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C000D408 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0045E0C (TxfDereferenceForDefaultReader.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C1BE4 (NtfsWriteUsnJournalChanges.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00DA490 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsQuerySecurity @ 0x1C00E4CF0 (NtfsQuerySecurity.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 */

__int64 __fastcall NtfsCommonQuerySecurityInfo(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // r12
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int *v13; // r15
  PVOID v14; // rax
  int Security; // eax
  int v16; // r14d
  __int64 v17; // r15
  int v18; // edx
  int v19; // edx
  __int64 v21; // [rsp+20h] [rbp-58h]
  unsigned int v22; // [rsp+34h] [rbp-44h]
  int v23; // [rsp+38h] [rbp-40h]
  __int64 v24; // [rsp+88h] [rbp+10h]
  __int64 v25; // [rsp+90h] [rbp+18h]
  __int64 v26; // [rsp+98h] [rbp+20h]

  v4 = 0;
  v23 = 0;
  v26 = *((_QWORD *)a2 + 23);
  v5 = *(_QWORD *)(v26 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v25 = v7;
    v8 = *(_QWORD *)(v6 + 168);
    v24 = v8;
    v9 = *(_DWORD *)(*(_QWORD *)(v6 + 176) + 4LL);
    if ( (v9 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v7 )
      goto LABEL_49;
    v10 = *(unsigned __int8 *)(v7 + 88);
  }
  else
  {
    v7 = 0LL;
    v25 = 0LL;
    v10 = 1;
    v8 = v24;
  }
  if ( ((v10 - 2) & 0xFFFFFFFA) == 0 && v10 != 7 )
  {
    NtfsAcquireSharedFcb(a1, v8, 0LL, 0);
    if ( v7 && *(int *)(v7 + 4) >= 0 )
    {
      v22 = TxfSetupTransactionContextFromCcb(a1, v5, 0, 0, v21);
      if ( v22 )
      {
LABEL_40:
        NtfsReleaseFcbEx(a1, v8, 0);
        if ( v23 )
          TxfDereferenceForDefaultReader(v7);
        goto LABEL_42;
      }
      v11 = *(_QWORD *)(v7 + 80);
      if ( !v11 || (*(_DWORD *)(v11 + 4) & 2) == 0 || (v12 = 1, !*(_DWORD *)(v11 + 36)) )
        v12 = 0;
      v23 = v12;
    }
    if ( !*(_QWORD *)(v8 + 208) )
    {
      NtfsReleaseFcbEx(a1, v8, 0);
      NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    }
    if ( (*(_DWORD *)(v6 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2097319LL);
      v22 = -1073741202;
      v7 = v25;
      v8 = v24;
    }
    else
    {
      v13 = (unsigned int *)(v26 + 16);
      v14 = NtfsMapUserBuffer((__int64)a2, 16);
      Security = NtfsQuerySecurity(a1, v7, v8, v26 + 8, v14, v26 + 16, 1);
      v16 = Security;
      v22 = Security;
      if ( Security < 0 )
      {
        if ( Security == -1073741789 )
        {
          *((_QWORD *)a2 + 7) = *v13;
          v16 = -2147483643;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2097338LL);
          v22 = -2147483643;
          v7 = v25;
          v8 = v24;
        }
      }
      else
      {
        *((_QWORD *)a2 + 7) = *v13;
      }
      v17 = *(_QWORD *)(a1 + 136);
      if ( a1 != v17 && *(_BYTE *)(a1 + 28) == 3 )
        v17 = a1;
      v18 = *(_DWORD *)(v17 + 20);
      if ( v18 < 0 )
        NtfsRaiseStatusInternal(a1, v18, 0, 0, 0LL);
      if ( v16 < 0 && *(_DWORD *)(v17 + 24) )
        NtfsRaiseStatusInternal(a1, v16, 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v19 = *(_DWORD *)(v17 + 20);
        if ( v19 < 0 )
          NtfsRaiseStatusInternal(a1, v19, 0, 0, 0LL);
      }
    }
    goto LABEL_40;
  }
LABEL_49:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2097268LL);
  v22 = -1073741811;
LABEL_42:
  if ( NtfsStatusDebugFlags && v22 )
    NtfsStatusTraceAndDebugInternal(a1, v22, 2097373LL);
  LOBYTE(v4) = (v22 & 0x80000000) == 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v22, 1u, v4);
  return v22;
}
