/*
 * XREFs of NtfsCommonQuerySecurityInfo @ 0x1C00BA630
 * Callers:
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0028758 (TxfDereferenceForDefaultReader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQuerySecurity @ 0x1C00BA948 (NtfsQuerySecurity.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CDE90 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 */

__int64 __fastcall NtfsCommonQuerySecurityInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v7; // r15
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // r12
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // rcx
  int v14; // eax
  unsigned int *v15; // r15
  PVOID v16; // rax
  int Security; // eax
  int v18; // r14d
  __int64 v19; // r15
  int v20; // edx
  int v21; // edx
  unsigned int v23; // [rsp+34h] [rbp-44h]
  int v24; // [rsp+38h] [rbp-40h]
  __int64 v25; // [rsp+88h] [rbp+10h]
  __int64 v26; // [rsp+90h] [rbp+18h]
  __int64 v27; // [rsp+98h] [rbp+20h]

  v6 = 0;
  v24 = 0;
  v27 = *((_QWORD *)a2 + 23);
  v7 = *(_QWORD *)(v27 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v26 = v9;
    v10 = *(_QWORD *)(v8 + 168);
    v25 = v10;
    v11 = *(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL);
    if ( (v11 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v9 )
      goto LABEL_49;
    v12 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v9 = 0LL;
    v26 = 0LL;
    v12 = 1;
    v10 = v25;
  }
  if ( ((v12 - 2) & 0xFFFFFFFA) == 0 && v12 != 7 )
  {
    NtfsAcquireSharedFcb(a1, v10, 0LL, 0);
    if ( v9 && *(int *)(v9 + 4) >= 0 )
    {
      v23 = TxfSetupTransactionContextFromCcb(a1, v7, 0, 0);
      if ( v23 )
      {
LABEL_40:
        NtfsReleaseFcbEx(a1, v10, 0);
        if ( v24 )
          TxfDereferenceForDefaultReader(v9);
        goto LABEL_42;
      }
      v13 = *(_QWORD *)(v9 + 80);
      if ( !v13 || (*(_DWORD *)(v13 + 4) & 2) == 0 || (v14 = 1, !*(_DWORD *)(v13 + 36)) )
        v14 = 0;
      v24 = v14;
    }
    if ( !*(_QWORD *)(v10 + 208) )
    {
      NtfsReleaseFcbEx(a1, v10, 0);
      NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
    }
    if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2097319LL);
      v23 = -1073741202;
      v9 = v26;
      v10 = v25;
    }
    else
    {
      v15 = (unsigned int *)(v27 + 16);
      v16 = NtfsMapUserBuffer((__int64)a2, 16);
      Security = NtfsQuerySecurity(a1, v16, (PULONG)(v27 + 16), 1, v24);
      v18 = Security;
      v23 = Security;
      if ( Security < 0 )
      {
        if ( Security == -1073741789 )
        {
          *((_QWORD *)a2 + 7) = *v15;
          v18 = -2147483643;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2097338LL);
          v23 = -2147483643;
          v9 = v26;
          v10 = v25;
        }
      }
      else
      {
        *((_QWORD *)a2 + 7) = *v15;
      }
      v19 = *(_QWORD *)(a1 + 104);
      if ( a1 != v19 && *(_BYTE *)(a1 + 24) == 3 )
        v19 = a1;
      v20 = *(_DWORD *)(v19 + 16);
      if ( v20 < 0 )
        NtfsRaiseStatusInternal(a1, v20, 0, 0, 0LL);
      if ( v18 < 0 && *(_DWORD *)(v19 + 20) )
        NtfsRaiseStatusInternal(a1, v18, 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v21 = *(_DWORD *)(v19 + 16);
        if ( v21 < 0 )
          NtfsRaiseStatusInternal(a1, v21, 0, 0, 0LL);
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
  LOBYTE(v6) = (v23 & 0x80000000) == 0;
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v23, a4, v6);
  return v23;
}
