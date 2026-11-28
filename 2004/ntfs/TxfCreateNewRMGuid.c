/*
 * XREFs of TxfCreateNewRMGuid @ 0x1C025DE90
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C0173D98 (TxfFsctlModifyRm.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C0183BB4 (TxfCreateKtmResourceManagerObject.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C005D818 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0107DF4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C017DAE0 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C017E0F8 (TxfTransMgrCheckpoint.c)
 */

__int64 __fastcall TxfCreateNewRMGuid(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // esi
  int v5; // ebx
  int v6; // eax
  unsigned int v7; // edx
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // ecx
  char v14; // [rsp+90h] [rbp-58h] BYREF
  unsigned int v15; // [rsp+94h] [rbp-54h]
  __int64 v16; // [rsp+98h] [rbp-50h]
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-40h]
  UUID Uuid; // [rsp+B0h] [rbp-38h] BYREF

  v16 = a1;
  v18 = a2;
  Uuid = 0LL;
  v14 = 0;
  while ( 1 )
  {
    v4 = ExUuidCreate(&Uuid);
    v15 = v4;
    if ( v4 != -1073741267 )
      break;
    Interval.QuadPart = -10000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( v4 && v4 != 1073872982 )
  {
    if ( NtfsStatusDebugFlags
      && (((v15 - 294) & 0xFFFFFFFA) != 0 || v15 == 295)
      && v15 < 0xFFFFFFED
      && v15 != -1073741608
      && v15 != -1073741802
      && v15 + 2147483643 > 1
      && v15 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v15, 2690906LL);
    }
    NtfsRaiseStatusInternal(a1, v15, 0, 0, 2690906LL);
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
  v5 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 12) = v5 | 0x10000;
  v15 = 0;
  NtfsCleanupIrpContext(a1, 0);
  *(_DWORD *)(a1 + 12) &= v5 | 0xFFFEFFFF;
  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
  *(UUID *)(a2 + 672) = Uuid;
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  v14 = 1;
  v6 = TxfTransMgrCheckpoint(a1, a2, 0LL, 0LL, 0LL, 0, &v14, 1, 0, 1);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( v6 == -1073741801
      || (v8 = (unsigned int)(v6 + 1073741697), (unsigned int)v8 <= 0x22) && (v9 = 0x408000001LL, _bittest64(&v9, v8)) )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 3);
    }
    else if ( v7 == -1072037845
           || v7 == -1073741202
           || v7 == -1073741435
           || v7 == -1073741496
           || (v10 = v7 + 1073741667, (unsigned int)v10 <= 0x23) && (v11 = 0x800000041LL, _bittest64(&v11, v10))
           || v7 + 1073741811 <= 0x15 && (v12 = 2097219, _bittest(&v12, v7 + 1073741811))
           || v7 == -2147483626
           || v7 == -1072037841 )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 4);
    }
  }
  return v7;
}
