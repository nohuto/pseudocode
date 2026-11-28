/*
 * XREFs of NtfsUpdateAllInformation @ 0x1C00E8AF0
 * Callers:
 *     NtfsOpenFile @ 0x1C00F12B0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0111540 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     TxfCompleteRequest @ 0x1C0008434 (TxfCompleteRequest.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001B390 (NtfsUpdateScbFromFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00E6778 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E6800 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00E812C (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C012BB90 (NtfsReportDirNotify.c)
 *     NtfsReleaseQuotaControl @ 0x1C02122CC (NtfsReleaseQuotaControl.c)
 */

__int64 NtfsUpdateAllInformation(__int64 a1, _QWORD *a2, ...)
{
  __int64 v2; // r12
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // r13
  _WORD *v9; // rdi
  __int64 v10; // r14
  __int64 v11; // rdi
  __int64 v12; // r8
  char v13; // al
  __int64 result; // rax
  int v15; // edx
  int v16; // edx
  unsigned __int16 v17; // ax
  int v18; // r14d
  _WORD *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r9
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
  v2 = *(_QWORD *)(a1 + 392);
  v5 = a2[13];
  v6 = a2[12];
  v7 = v26;
  v8 = a2[14];
  NtfsUpdateScbFromFileObject(*(_QWORD *)(a2[22] + 48LL), v5, 1);
  if ( (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
    NtfsUpdateStandardInformation(a1, v6, 0LL);
  if ( (*(_DWORD *)(v5 + 184) & 4) != 0 )
    NtfsWriteFileSizes(a1, v5, 0LL, 0, 1, 0);
  if ( (*(_DWORD *)(v6 + 184) & 0xD00000FC) != 0
    && (*(_DWORD *)(v6 + 4) & 0x20100) == 0
    && (!v7 || *(int *)(*(_QWORD *)(v7 + 168) + 176LL) >= 0) )
  {
    if ( !*(_WORD *)(v5 + 248) || *(_BYTE *)(a2[22] + 19LL) != 2 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v9 = *(_WORD **)(a1 + 32);
      if ( v9 )
      {
        v17 = *(_WORD *)(a1 + 26);
        if ( v17 == 1 )
        {
          if ( *v9 == 1805 )
          {
            NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
            *(_WORD *)(a1 + 26) = 0;
            *(_QWORD *)(a1 + 32) = 0LL;
          }
        }
        else
        {
          v18 = v17;
          do
          {
            v19 = *(_WORD **)v9;
            if ( *(_QWORD *)v9 && *v19 == 1805 )
            {
              NtfsReleaseQuotaControl(a1, v19);
              *(_QWORD *)v9 = 0LL;
            }
            v9 += 4;
            --v18;
          }
          while ( v18 );
        }
      }
    }
    if ( v2 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
      v20 = *(_QWORD *)(v2 + 24);
      ++*(_WORD *)(v2 + 8);
      ++*(_DWORD *)(v2 + 4);
      ExReleaseResourceLite((PERESOURCE)(v20 + 80));
      LOBYTE(v21) = 1;
      LOBYTE(v22) = 1;
      TxfCompleteRequest((_QWORD *)a1, v22, v21, v23);
      *(_QWORD *)(a1 + 392) = v2;
    }
    NtfsPrepareForUpdateDuplicate(a1, v6, (__int64 *)va, (__int64 *)va1, 1, 0);
    v10 = v26;
    v11 = v24;
    if ( !NtfsUpdateDuplicateInfo(a1, v6, v24, v26) )
    {
      if ( v11 )
      {
        NtfsUpdateLcbDuplicateInfo(v6, v11);
        v12 = *(_QWORD *)(v6 + 96);
        if ( *(_DWORD *)(v12 + 2372) )
        {
          v15 = *(_DWORD *)(v6 + 184) | *(_DWORD *)(v11 + 180);
          v16 = (v15 & 0x40000000) != 0 ? v15 & 0x1F4 | 8 : v15 & 0x1FC;
          if ( v16 && v8 && (*(_DWORD *)(v8 + 4) & 8) == 0 )
            NtfsReportDirNotify(
              a1,
              *(_QWORD *)(v8 + 72),
              v12,
              v8 + 16,
              *(unsigned __int16 *)(v8 + 32),
              0LL,
              v16,
              3,
              *(_QWORD *)(v10 + 168),
              0LL);
        }
      }
      v13 = NtfsStatusDebugFlags;
      *(_DWORD *)(v6 + 184) = 0;
      if ( v13 )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967285LL, 661628LL);
    }
  }
  result = *(unsigned int *)(v5 + 184);
  if ( (result & 4) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(v5 + 184), 0xFFFFFFFB);
  return result;
}
