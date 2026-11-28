/*
 * XREFs of TxfCreateNewRMGuid @ 0x1C01FFDC8
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C0130AAC (TxfFsctlModifyRm.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C01528E0 (TxfCreateKtmResourceManagerObject.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C00547D0 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C014CCA8 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C014D28C (TxfTransMgrCheckpoint.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall TxfCreateNewRMGuid(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // esi
  int v5; // ebx
  _DWORD *v6; // r8
  int v7; // eax
  unsigned int v8; // edx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  char v15; // [rsp+90h] [rbp-58h] BYREF
  unsigned int v16; // [rsp+94h] [rbp-54h]
  __int64 v17; // [rsp+98h] [rbp-50h]
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v19; // [rsp+A8h] [rbp-40h]
  UUID Uuid; // [rsp+B0h] [rbp-38h] BYREF

  v17 = a1;
  v19 = a2;
  v15 = 0;
  while ( 1 )
  {
    v4 = ExUuidCreate(&Uuid);
    v16 = v4;
    if ( v4 != -1073741267 )
      break;
    Interval.QuadPart = -10000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( v4 && v4 != 1073872982 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v16, 2690898LL);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 2690898LL);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
  TxfUpdateTopsMetadataStream(
    a1,
    *(_QWORD *)(a2 + 288),
    0LL,
    &Uuid,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  v5 = ~*(_DWORD *)(a1 + 8) & 0x10000;
  *(_DWORD *)(a1 + 8) |= 0x10000u;
  v16 = 0;
  NtfsCleanupIrpContext(a1, 0, v6);
  *(_DWORD *)(a1 + 8) &= ~v5;
  *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL) = 0;
  *(UUID *)(a2 + 672) = Uuid;
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  v15 = 1;
  v7 = TxfTransMgrCheckpoint(a1, a2, 0LL, 0LL, 0LL, 0, &v15, 1, 0, 1);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( v7 == -1073741801
      || (v9 = (unsigned int)(v7 + 1073741697), (unsigned int)v9 <= 0x22) && (v10 = 0x408000001LL, _bittest64(&v10, v9)) )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 3);
    }
    else if ( v8 == -1072037845
           || v8 == -1073741202
           || v8 == -1073741435
           || v8 == -1073741496
           || (v11 = v8 + 1073741667, (unsigned int)v11 <= 0x23) && (v12 = 0x800000041LL, _bittest64(&v12, v11))
           || v8 + 1073741811 <= 0x15 && (v13 = 2097219, _bittest(&v13, v8 + 1073741811))
           || v8 == -2147483626
           || v8 == -1072037841 )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 4);
    }
  }
  return v8;
}
