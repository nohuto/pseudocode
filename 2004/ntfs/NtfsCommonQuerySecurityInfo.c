/*
 * XREFs of NtfsCommonQuerySecurityInfo @ 0x1C00E1F80
 * Callers:
 *     NtfsFspDispatch @ 0x1C000EDB0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00E6AC0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002B1C (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0048460 (TxfDereferenceForDefaultReader.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1B20 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsQuerySecurity @ 0x1C00E1E20 (NtfsQuerySecurity.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00ED700 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011D7E0 (NtfsWriteUsnJournalChanges.c)
 */

__int64 __fastcall NtfsCommonQuerySecurityInfo(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // r12d
  __int64 v7; // r15
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // r14
  int v11; // ecx
  char v12; // cl
  __int64 v13; // rcx
  int v14; // eax
  unsigned int *v15; // r15
  PVOID v16; // rax
  int Security; // eax
  __int64 v18; // rsi
  int v19; // edx
  int v20; // edx
  bool v21; // sf
  __int64 v23; // [rsp+20h] [rbp-58h]
  int v24; // [rsp+34h] [rbp-44h]
  int v25; // [rsp+38h] [rbp-40h]
  __int64 v26; // [rsp+98h] [rbp+20h]

  v6 = 0;
  v25 = 0;
  v26 = *(_QWORD *)(a2 + 184);
  v7 = *(_QWORD *)(v26 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v8 + 168);
    v11 = *(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL);
    if ( (v11 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v9 )
    {
      v12 = *(_BYTE *)(v9 + 88);
      if ( ((v12 - 2) & 0xFA) == 0 && v12 != 7 )
      {
        NtfsAcquireSharedFcb(a1, v10, 0LL, 0);
        if ( *(int *)(v9 + 4) >= 0 )
        {
          v24 = TxfSetupTransactionContextFromCcb(a1, v7, 0, 0, v23);
          if ( v24 )
          {
LABEL_36:
            NtfsReleaseFcbEx(a1, v10, 0);
            if ( v25 )
              TxfDereferenceForDefaultReader(v9);
            goto LABEL_38;
          }
          v13 = *(_QWORD *)(v9 + 80);
          if ( !v13 || (*(_DWORD *)(v13 + 4) & 2) == 0 || (v14 = 1, !*(_DWORD *)(v13 + 36)) )
            v14 = 0;
          v25 = v14;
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
          v24 = -1073741202;
        }
        else
        {
          v15 = (unsigned int *)(v26 + 16);
          v16 = NtfsMapUserBuffer(a2, 16);
          Security = NtfsQuerySecurity(a1, v9, v10, (DWORD *)(v26 + 8), v16, (PULONG)(v26 + 16));
          v24 = Security;
          if ( Security < 0 )
          {
            if ( Security == -1073741789 )
            {
              *(_QWORD *)(a2 + 56) = *v15;
              Security = -2147483643;
              v24 = -2147483643;
            }
          }
          else
          {
            *(_QWORD *)(a2 + 56) = *v15;
          }
          v18 = *(_QWORD *)(a1 + 136);
          if ( a1 != v18 && *(_BYTE *)(a1 + 28) == 3 )
            v18 = a1;
          v19 = *(_DWORD *)(v18 + 20);
          if ( v19 < 0 )
            NtfsRaiseStatusInternal(a1, v19, 0, 0, 0LL);
          if ( Security < 0 && *(_DWORD *)(v18 + 24) )
            NtfsRaiseStatusInternal(a1, Security, 0, 0, 0LL);
          if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCommitCurrentTransaction(a1);
            v20 = *(_DWORD *)(v18 + 20);
            if ( v20 < 0 )
              NtfsRaiseStatusInternal(a1, v20, 0, 0, 0LL);
          }
        }
        goto LABEL_36;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2097268LL);
  v24 = -1073741811;
LABEL_38:
  if ( !NtfsStatusDebugFlags )
  {
LABEL_45:
    v21 = v24 < 0;
    goto LABEL_40;
  }
  v21 = v24 < 0;
  if ( v24 )
  {
    if ( v24 != 294
      && (unsigned int)(v24 - 298) > 1
      && (unsigned int)v24 < 0xFFFFFFED
      && (unsigned int)(v24 + 2147483643) > 1
      && v24 != -1073741802
      && v24 != -1073741608
      && v24 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v24, 2097373LL);
    }
    goto LABEL_45;
  }
LABEL_40:
  LOBYTE(v6) = !v21;
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v24, a4, v6);
  return (unsigned int)v24;
}
