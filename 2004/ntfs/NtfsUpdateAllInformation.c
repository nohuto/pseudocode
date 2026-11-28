/*
 * XREFs of NtfsUpdateAllInformation @ 0x1C0142F90
 * Callers:
 *     NtfsOpenFile @ 0x1C00D6BD0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0154EA0 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsUpdateScbFromFileObject @ 0x1C0005C80 (NtfsUpdateScbFromFileObject.c)
 *     TxfCompleteRequest @ 0x1C002BCF4 (TxfCompleteRequest.c)
 *     Feature_Servicing_2106c_32511801__private_IsEnabled @ 0x1C0033128 (Feature_Servicing_2106c_32511801__private_IsEnabled.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C01389E0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C013960C (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139694 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateStandardInformation @ 0x1C0140480 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C0149020 (NtfsReportDirNotify.c)
 *     NtfsReleaseQuotaControl @ 0x1C023903C (NtfsReleaseQuotaControl.c)
 */

__int64 NtfsUpdateAllInformation(__int64 a1, _QWORD *a2, ...)
{
  __int64 v3; // rbp
  __int64 v5; // r12
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // r13
  _WORD *v9; // rbx
  int v10; // r14d
  _WORD *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // r15
  __int64 v17; // r14
  int v18; // ebx
  int v19; // ebx
  int IsEnabled; // eax
  __int64 v21; // rdx
  __int64 result; // rax
  __int64 v23; // [rsp+A0h] [rbp+18h] BYREF
  va_list va; // [rsp+A0h] [rbp+18h]
  __int64 v25; // [rsp+A8h] [rbp+20h] BYREF
  va_list va1; // [rsp+A8h] [rbp+20h]
  va_list va2; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v23 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v25 = va_arg(va2, _QWORD);
  v3 = a2[13];
  v5 = *(_QWORD *)(a1 + 392);
  v6 = a2[12];
  v7 = v25;
  v8 = a2[14];
  NtfsUpdateScbFromFileObject(*(_QWORD *)(a2[22] + 48LL), v3, 1);
  if ( (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
    NtfsUpdateStandardInformation(a1, v6, 0LL);
  if ( (*(_DWORD *)(v3 + 184) & 4) != 0 )
    NtfsWriteFileSizes(a1, v3, 0LL, 0, 1, 0);
  if ( (*(_DWORD *)(v6 + 184) & 0xD00000FC) != 0
    && (*(_DWORD *)(v6 + 4) & 0x20100) == 0
    && (!v7 || *(int *)(*(_QWORD *)(v7 + 168) + 176LL) >= 0) )
  {
    if ( !*(_WORD *)(v3 + 248) || *(_BYTE *)(a2[22] + 19LL) != 2 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      v9 = *(_WORD **)(a1 + 32);
      if ( v9 )
      {
        if ( *(_WORD *)(a1 + 30) == 1 )
        {
          if ( *v9 == 1805 )
          {
            NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
            *(_WORD *)(a1 + 30) = 0;
            *(_QWORD *)(a1 + 32) = 0LL;
          }
        }
        else
        {
          v10 = *(unsigned __int16 *)(a1 + 30);
          do
          {
            v11 = *(_WORD **)v9;
            if ( *(_QWORD *)v9 && *v11 == 1805 )
            {
              NtfsReleaseQuotaControl(a1, v11);
              *(_QWORD *)v9 = 0LL;
            }
            v9 += 4;
            --v10;
          }
          while ( v10 );
        }
      }
    }
    if ( v5 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 24) + 80LL), 1u);
      v12 = *(_QWORD *)(v5 + 24);
      ++*(_WORD *)(v5 + 8);
      ++*(_DWORD *)(v5 + 4);
      ExReleaseResourceLite((PERESOURCE)(v12 + 80));
      LOBYTE(v13) = 1;
      LOBYTE(v14) = 1;
      TxfCompleteRequest((_QWORD *)a1, v14, v13, v15);
      *(_QWORD *)(a1 + 392) = v5;
    }
    NtfsPrepareForUpdateDuplicate(a1, v6, (__int64 *)va, (__int64 *)va1, 1, 0);
    v16 = v25;
    v17 = v23;
    if ( !NtfsUpdateDuplicateInfo(a1, v6, v23, v25) )
    {
      if ( v17 )
      {
        NtfsUpdateLcbDuplicateInfo(v6, v17);
        if ( *(_DWORD *)(*(_QWORD *)(v6 + 96) + 2444LL) )
        {
          v18 = *(_DWORD *)(v6 + 184) | *(_DWORD *)(v17 + 180);
          v19 = (v18 & 0x40000000) != 0 ? v18 & 0x1F4 | 8 : v18 & 0x1FC;
          if ( v19 && v8 && (*(_DWORD *)(v8 + 4) & 8) == 0 )
          {
            IsEnabled = Feature_Servicing_2106c_32511801__private_IsEnabled();
            LODWORD(v21) = v17;
            if ( !IsEnabled )
              v21 = *(_QWORD *)(v8 + 72);
            NtfsReportDirNotify(
              a1,
              v21,
              *(_QWORD *)(v6 + 96),
              v8 + 16,
              *(unsigned __int16 *)(v8 + 32),
              0LL,
              v19,
              3,
              *(_QWORD *)(v16 + 168),
              0LL);
          }
        }
      }
      *(_DWORD *)(v6 + 184) = 0;
    }
  }
  result = *(unsigned int *)(v3 + 184);
  if ( (result & 4) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(v3 + 184), 0xFFFFFFFB);
  return result;
}
