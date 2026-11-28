/*
 * XREFs of TxfTransSwitchLoggingMode @ 0x1C0244E5C
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C014059C (TxfFsctlModifyRm.c)
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfHardErrorFcn @ 0x1C00510EC (TxfHardErrorFcn.c)
 *     TxfTransFreeze @ 0x1C0139F0C (TxfTransFreeze.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfTransSwitchLoggingMode(__int64 a1, int a2)
{
  ULONG_PTR v4; // rax
  int v5; // edx
  NTSTATUS appended; // ebx
  __int64 v7; // r8
  int v8; // ecx
  unsigned int v9; // r9d
  char v11; // [rsp+50h] [rbp-328h]
  NTSTATUS v12; // [rsp+54h] [rbp-324h] BYREF
  __int64 v13; // [rsp+58h] [rbp-320h]
  int v14; // [rsp+60h] [rbp-318h]
  __int64 v15; // [rsp+68h] [rbp-310h] BYREF
  CLFS_WRITE_ENTRY v16; // [rsp+78h] [rbp-300h] BYREF
  CLFS_WRITE_ENTRY v17; // [rsp+88h] [rbp-2F0h] BYREF
  LONGLONG rgcbReservation[2]; // [rsp+98h] [rbp-2E0h] BYREF
  _BYTE v19[40]; // [rsp+A8h] [rbp-2D0h] BYREF
  _DWORD v20[20]; // [rsp+D0h] [rbp-2A8h] BYREF
  _BYTE v21[4]; // [rsp+120h] [rbp-258h] BYREF
  int v22; // [rsp+124h] [rbp-254h]
  int v23; // [rsp+128h] [rbp-250h]
  int v24; // [rsp+2ACh] [rbp-CCh]

  v13 = a1;
  memset(v19, 0, sizeof(v19));
  v11 = 0;
  v12 = 0;
  NtfsInitializeLocalIrpContext(0LL, (__int64)v21);
  NtfsSetIrpContextVcb((__int64)v21, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
  v4 = NtfsInitializeTopLevelIrp((ULONG_PTR)v19, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v21, v4);
  v23 |= 0x10001u;
  if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    v24 |= 0x40u;
  TxfTransFreeze(a1, 0);
  v5 = *(_DWORD *)(a1 + 16);
  v14 = v5 & 0x40;
  if ( (v5 & 0xA0) != 0 && ((v5 & 1) == 0 || !a2) )
  {
    appended = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v7 = 3216176LL;
LABEL_8:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v7);
      goto LABEL_9;
    }
    goto LABEL_9;
  }
  v8 = v5 & 0x9000000;
  if ( !a2 )
  {
    if ( v8 )
      goto LABEL_18;
LABEL_14:
    if ( (v5 & 1) == 0 )
    {
      appended = 0;
      goto LABEL_9;
    }
    appended = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v7 = 3216196LL;
      goto LABEL_8;
    }
LABEL_9:
    v12 = appended;
    goto LABEL_37;
  }
  if ( v8 )
    goto LABEL_14;
LABEL_18:
  if ( (v5 & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000000u);
    appended = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v7 = 3216216LL;
    goto LABEL_8;
  }
  if ( (v5 & 0x40) == 0 )
    goto LABEL_28;
  *(__m128i *)rgcbReservation = _mm_load_si128((const __m128i *)&_xmm);
  NtfsPurgeFileRecordCache((__int64)v21);
  v22 |= 0x200u;
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL),
               0LL,
               0,
               0LL,
               0LL,
               2u,
               rgcbReservation,
               0,
               0LL);
  v12 = appended;
  v22 &= ~0x200u;
  if ( appended < 0 )
    goto LABEL_37;
  memset(v20, 0, sizeof(v20));
  LOWORD(v20[0]) = 3;
  v20[1] = 19;
  v16.Buffer = v20;
  v16.ByteLength = 80;
  TxfTransWriteLogArray(a1, &v16, 1u, 4u, (__int64)v21, 0, 0, 0, &v12);
  appended = v12;
  if ( v12 < 0 )
  {
    if ( v12 != -1073741670 && v12 != -1073741801 )
    {
      v9 = 3216313;
LABEL_27:
      TxfHardErrorFcn((__int64)v21, *(_QWORD *)(a1 + 208), appended, v9);
    }
  }
  else
  {
LABEL_28:
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    if ( a2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x1000000u);
    else
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFEFFFFFF);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    if ( !v14 )
    {
      appended = v12;
      goto LABEL_37;
    }
    v17.Buffer = v20;
    v17.ByteLength = 80;
    TxfTransWriteLogArray(a1, &v17, 1u, 4u, (__int64)v21, 0, 0, 0, &v12);
    appended = v12;
    if ( v12 < 0 && v12 != -1073741670 && v12 != -1073741801 )
    {
      v9 = 3216373;
      goto LABEL_27;
    }
  }
LABEL_37:
  if ( appended < 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v11 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x22) != 0 )
    {
      appended = -1072103403;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863893LL, 3216420LL);
    }
  }
  if ( v11 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v15 = a1;
  TxfDereferenceTransaction(&v15, 1);
  v23 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v21, 0);
  return (unsigned int)appended;
}
