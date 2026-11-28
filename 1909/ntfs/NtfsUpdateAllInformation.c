/*
 * XREFs of NtfsUpdateAllInformation @ 0x1C00F3734
 * Callers:
 *     NtfsOpenFile @ 0x1C00CBFE0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124090 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     TxfCompleteRequest @ 0x1C0017868 (TxfCompleteRequest.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0021130 (NtfsUpdateScbFromFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00F7364 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F73F0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F8D1C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsReportDirNotify @ 0x1C00FA084 (NtfsReportDirNotify.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseQuotaControl @ 0x1C0211B5C (NtfsReleaseQuotaControl.c)
 */

__int64 NtfsUpdateAllInformation(__int64 a1, _QWORD *a2, ...)
{
  __int64 v2; // r13
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // r12
  __int64 v9; // rdx
  _WORD *v10; // rdi
  __int64 v11; // r14
  __int64 v12; // rdi
  __int64 v13; // r8
  char v14; // al
  __int64 result; // rax
  int v16; // edx
  int v17; // edx
  unsigned __int16 v18; // ax
  int v19; // r14d
  _WORD *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // [rsp+A0h] [rbp+18h] BYREF
  va_list va; // [rsp+A0h] [rbp+18h]
  __int64 v27; // [rsp+A8h] [rbp+20h] BYREF
  va_list va1; // [rsp+A8h] [rbp+20h]
  va_list va2; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v25 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v27 = va_arg(va2, _QWORD);
  v2 = *(_QWORD *)(a1 + 392);
  v5 = a2[13];
  v6 = a2[12];
  v7 = v27;
  v8 = a2[14];
  NtfsUpdateScbFromFileObject(*(_QWORD *)(a2[22] + 48LL), v5, 1);
  if ( (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
    NtfsUpdateStandardInformation(a1, v6, 0LL);
  if ( (*(_DWORD *)(v5 + 184) & 4) != 0 )
    NtfsWriteFileSizes(a1, v5, 0, 0, 1, 0);
  if ( (*(_DWORD *)(v6 + 184) & 0xD00000FC) != 0
    && (*(_DWORD *)(v6 + 4) & 0x20100) == 0
    && (!v7 || *(int *)(*(_QWORD *)(v7 + 168) + 176LL) >= 0) )
  {
    if ( !*(_WORD *)(v5 + 248) || *(_BYTE *)(a2[22] + 19LL) != 2 )
    {
      NtfsCheckpointCurrentTransaction(a1, v9);
      v10 = *(_WORD **)(a1 + 32);
      if ( v10 )
      {
        v18 = *(_WORD *)(a1 + 30);
        if ( v18 == 1 )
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
          v19 = v18;
          do
          {
            v20 = *(_WORD **)v10;
            if ( *(_QWORD *)v10 && *v20 == 1805 )
            {
              NtfsReleaseQuotaControl(a1, v20);
              *(_QWORD *)v10 = 0LL;
            }
            v10 += 4;
            --v19;
          }
          while ( v19 );
        }
      }
    }
    if ( v2 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
      v21 = *(_QWORD *)(v2 + 24);
      ++*(_WORD *)(v2 + 8);
      ++*(_DWORD *)(v2 + 4);
      ExReleaseResourceLite((PERESOURCE)(v21 + 80));
      LOBYTE(v22) = 1;
      LOBYTE(v23) = 1;
      TxfCompleteRequest((_QWORD *)a1, v23, v22, v24);
      *(_QWORD *)(a1 + 392) = v2;
    }
    NtfsPrepareForUpdateDuplicate(a1, v6, (unsigned int)va, (unsigned int)va1, 1, 0);
    v11 = v27;
    v12 = v25;
    if ( !(unsigned __int8)NtfsUpdateDuplicateInfo(a1, v6, v25, v27) )
    {
      if ( v12 )
      {
        NtfsUpdateLcbDuplicateInfo(v6, v12);
        v13 = *(_QWORD *)(v6 + 96);
        if ( *(_DWORD *)(v13 + 2372) )
        {
          v16 = *(_DWORD *)(v6 + 184) | *(_DWORD *)(v12 + 180);
          v17 = (v16 & 0x40000000) != 0 ? v16 & 0x1F4 | 8 : v16 & 0x1FC;
          if ( v17 && v8 && (*(_DWORD *)(v8 + 4) & 8) == 0 )
            NtfsReportDirNotify(
              a1,
              v12,
              v13,
              v8 + 16,
              *(unsigned __int16 *)(v8 + 32),
              0LL,
              v17,
              3,
              *(_QWORD *)(v11 + 168),
              0LL);
        }
      }
      v14 = NtfsStatusDebugFlags;
      *(_DWORD *)(v6 + 184) = 0;
      if ( v14 )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 661632LL);
    }
  }
  result = *(unsigned int *)(v5 + 184);
  if ( (result & 4) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(v5 + 184), 0xFFFFFFFB);
  return result;
}
