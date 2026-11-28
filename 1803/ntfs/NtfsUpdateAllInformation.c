/*
 * XREFs of NtfsUpdateAllInformation @ 0x1C0113290
 * Callers:
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsUpdateScbFromFileObject @ 0x1C001BE30 (NtfsUpdateScbFromFileObject.c)
 *     TxfCompleteRequest @ 0x1C0025384 (TxfCompleteRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00C1220 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00C1420 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00C14A8 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsReportDirNotify @ 0x1C00E2090 (NtfsReportDirNotify.c)
 *     NtfsReleaseQuotaControl @ 0x1C01DDC0C (NtfsReleaseQuotaControl.c)
 */

char NtfsUpdateAllInformation(__int64 a1, _QWORD *a2, ...)
{
  __int64 v2; // r12
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // r13
  __int64 v9; // rax
  _WORD *v10; // rdi
  __int64 v11; // r14
  __int64 v12; // rdi
  __int64 v13; // r8
  int v14; // edx
  int v15; // edx
  unsigned __int16 v16; // ax
  int v17; // r14d
  _WORD *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v24; // [rsp+A0h] [rbp+18h] BYREF
  va_list va; // [rsp+A0h] [rbp+18h]
  __int64 v26; // [rsp+A8h] [rbp+20h] BYREF
  va_list va1; // [rsp+A8h] [rbp+20h]
  va_list va2; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v24 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v26 = va_arg(va2, _QWORD);
  v2 = *(_QWORD *)(a1 + 360);
  v5 = a2[11];
  v6 = a2[10];
  v7 = v26;
  v8 = a2[12];
  NtfsUpdateScbFromFileObject(*(_QWORD *)(a2[20] + 48LL), v5, 1);
  if ( (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
    NtfsUpdateStandardInformation(a1, v6, 0LL);
  if ( (*(_DWORD *)(v5 + 184) & 4) != 0 )
    NtfsWriteFileSizes(a1, v5, 0LL, 0, 1, 0);
  LOBYTE(v9) = (*(_DWORD *)(v6 + 4) & 0x20100) == 0;
  if ( (((*(_DWORD *)(v6 + 168) & 0xD00000FC) != 0) & (unsigned __int8)v9) != 0 )
  {
    if ( !v7 || (v9 = *(_QWORD *)(v7 + 168), *(int *)(v9 + 160) >= 0) )
    {
      if ( !*(_WORD *)(v5 + 248) || *(_BYTE *)(a2[20] + 19LL) != 2 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        v10 = *(_WORD **)(a1 + 32);
        if ( v10 )
        {
          v16 = *(_WORD *)(a1 + 30);
          if ( v16 == 1 )
          {
            if ( *v10 == 1805 )
            {
              NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
              *(_WORD *)(a1 + 30) = 0;
              *(_QWORD *)(a1 + 32) = 0LL;
            }
          }
          else
          {
            v17 = v16;
            do
            {
              v18 = *(_WORD **)v10;
              if ( *(_QWORD *)v10 && *v18 == 1805 )
              {
                NtfsReleaseQuotaControl(a1, v18);
                *(_QWORD *)v10 = 0LL;
              }
              v10 += 4;
              --v17;
            }
            while ( v17 );
          }
        }
      }
      if ( v2 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
        v19 = *(_QWORD *)(v2 + 24);
        ++*(_WORD *)(v2 + 8);
        ++*(_DWORD *)(v2 + 4);
        ExReleaseResourceLite((PERESOURCE)(v19 + 80));
        LOBYTE(v20) = 1;
        LOBYTE(v21) = 1;
        TxfCompleteRequest((_QWORD *)a1, v21, v20, v22);
        *(_QWORD *)(a1 + 360) = v2;
      }
      NtfsPrepareForUpdateDuplicate(a1, v6, (__int64 *)va, (__int64 *)va1, 1, 0);
      v11 = v26;
      v12 = v24;
      LOBYTE(v9) = NtfsUpdateDuplicateInfo(a1, v6, v24, v26);
      if ( !(_BYTE)v9 )
      {
        if ( v12 )
        {
          NtfsUpdateLcbDuplicateInfo(v6, v12);
          v13 = *(_QWORD *)(v6 + 88);
          if ( *(_DWORD *)(v13 + 2364) )
          {
            v14 = *(_DWORD *)(v6 + 168) | *(_DWORD *)(v12 + 180);
            v15 = (v14 & 0x40000000) != 0 ? v14 & 0x1F4 | 8 : v14 & 0x1FC;
            if ( v15 && v8 && (*(_DWORD *)(v8 + 4) & 8) == 0 )
              NtfsReportDirNotify(
                a1,
                *(_QWORD *)(v8 + 72),
                v13,
                (unsigned __int16 *)(v8 + 16),
                *(unsigned __int16 *)(v8 + 32),
                0LL,
                v15,
                3,
                *(_QWORD *)(v11 + 168),
                0LL);
          }
        }
        LOBYTE(v9) = NtfsStatusDebugFlags;
        *(_DWORD *)(v6 + 168) = 0;
        if ( (_BYTE)v9 )
          LOBYTE(v9) = NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 661447LL);
      }
    }
  }
  _InterlockedAnd((volatile signed __int32 *)(v5 + 184), 0xFFFFFFFB);
  return v9;
}
