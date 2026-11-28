/*
 * XREFs of NtfsCommonQuerySecurityInfo @ 0x1C0109B10
 * Callers:
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0118870 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0015598 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00463CC (TxfDereferenceForDefaultReader.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C3F38 (NtfsWriteUsnJournalChanges.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00FF4C0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsQuerySecurity @ 0x1C0109E40 (NtfsQuerySecurity.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0117380 (NtfsCommitCurrentTransaction.c)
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
  GUID *SecurityDescriptor; // [rsp+20h] [rbp-58h]
  int v22; // [rsp+30h] [rbp-48h]
  unsigned int v23; // [rsp+34h] [rbp-44h]
  int v24; // [rsp+38h] [rbp-40h]
  int v25; // [rsp+40h] [rbp-38h]
  __int64 v26; // [rsp+48h] [rbp-30h]
  __int64 v27; // [rsp+50h] [rbp-28h]
  __int64 v28; // [rsp+88h] [rbp+10h]
  __int64 v29; // [rsp+90h] [rbp+18h]
  __int64 v30; // [rsp+98h] [rbp+20h]

  LOBYTE(v22) = 1;
  v4 = 0;
  v24 = 0;
  v30 = *((_QWORD *)a2 + 23);
  v5 = *(_QWORD *)(v30 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v29 = v7;
    v8 = *(_QWORD *)(v6 + 168);
    v28 = v8;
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
    v29 = 0LL;
    v10 = 1;
    v8 = v28;
  }
  if ( ((v10 - 2) & 0xFFFFFFFA) == 0 && v10 != 7 )
  {
    NtfsAcquireSharedFcb(a1, v8, 0LL, 0);
    if ( v7 && *(int *)(v7 + 4) >= 0 )
    {
      v23 = TxfSetupTransactionContextFromCcb(a1, v5, 0, 0, SecurityDescriptor);
      if ( v23 )
      {
LABEL_40:
        NtfsReleaseFcbEx(a1, v8, 0);
        if ( v24 )
          TxfDereferenceForDefaultReader(v7);
        goto LABEL_42;
      }
      v11 = *(_QWORD *)(v7 + 80);
      if ( !v11 || (*(_DWORD *)(v11 + 4) & 2) == 0 || (v12 = 1, !*(_DWORD *)(v11 + 36)) )
        v12 = 0;
      v24 = v12;
    }
    if ( !*(_QWORD *)(v8 + 208) )
    {
      NtfsReleaseFcbEx(a1, v8, 0);
      NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
      LOBYTE(v22) = 1;
    }
    if ( (*(_DWORD *)(v6 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2097319LL);
      v23 = -1073741202;
      v7 = v29;
      v8 = v28;
    }
    else
    {
      v13 = (unsigned int *)(v30 + 16);
      v14 = NtfsMapUserBuffer((__int64)a2, 16);
      Security = NtfsQuerySecurity(a1, v14, (PULONG)(v30 + 16), v22, v24, v25, v26, v27);
      v16 = Security;
      v23 = Security;
      if ( Security < 0 )
      {
        if ( Security == -1073741789 )
        {
          *((_QWORD *)a2 + 7) = *v13;
          v16 = -2147483643;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2097338LL);
          v23 = -2147483643;
          v7 = v29;
          v8 = v28;
        }
      }
      else
      {
        *((_QWORD *)a2 + 7) = *v13;
      }
      v17 = *(_QWORD *)(a1 + 136);
      if ( a1 != v17 && *(_BYTE *)(a1 + 24) == 3 )
        v17 = a1;
      v18 = *(_DWORD *)(v17 + 16);
      if ( v18 < 0 )
        NtfsRaiseStatusInternal(a1, v18, 0, 0, 0LL);
      if ( v16 < 0 && *(_DWORD *)(v17 + 20) )
        NtfsRaiseStatusInternal(a1, v16, 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v19 = *(_DWORD *)(v17 + 16);
        if ( v19 < 0 )
          NtfsRaiseStatusInternal(a1, v19, 0, 0, 0LL);
      }
    }
    goto LABEL_40;
  }
LABEL_49:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2097268LL);
  v23 = -1073741811;
LABEL_42:
  if ( NtfsStatusDebugFlags && v23 )
    NtfsStatusTraceAndDebugInternal(a1, v23, 2097373LL);
  LOBYTE(v4) = (v23 & 0x80000000) == 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v23, 1u, v4);
  return v23;
}
