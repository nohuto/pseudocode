/*
 * XREFs of TxfTransSwitchLoggingMode @ 0x1C021B170
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C0130AAC (TxfFsctlModifyRm.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfHardErrorFcn @ 0x1C004CF78 (TxfHardErrorFcn.c)
 *     TxfTransWriteLogArray @ 0x1C01238E0 (TxfTransWriteLogArray.c)
 *     TxfTransFreeze @ 0x1C012A240 (TxfTransFreeze.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfTransSwitchLoggingMode(__int64 a1, int a2)
{
  ULONG_PTR v4; // rax
  int v5; // ecx
  int v6; // edx
  int v7; // eax
  NTSTATUS appended; // ebx
  __int64 v9; // r8
  int v10; // ecx
  unsigned int v11; // r9d
  _DWORD *v12; // r8
  char v14; // [rsp+50h] [rbp-328h]
  NTSTATUS v15; // [rsp+54h] [rbp-324h] BYREF
  __int64 v16; // [rsp+58h] [rbp-320h]
  int v17; // [rsp+60h] [rbp-318h]
  __int64 v18; // [rsp+68h] [rbp-310h] BYREF
  CLFS_WRITE_ENTRY v19; // [rsp+78h] [rbp-300h] BYREF
  CLFS_WRITE_ENTRY v20; // [rsp+88h] [rbp-2F0h] BYREF
  LONGLONG rgcbReservation[2]; // [rsp+98h] [rbp-2E0h] BYREF
  _BYTE v22[40]; // [rsp+A8h] [rbp-2D0h] BYREF
  _DWORD v23[20]; // [rsp+D0h] [rbp-2A8h] BYREF
  _BYTE v24[4]; // [rsp+120h] [rbp-258h] BYREF
  int v25; // [rsp+124h] [rbp-254h]
  int v26; // [rsp+128h] [rbp-250h]
  int v27; // [rsp+2ACh] [rbp-CCh]

  v16 = a1;
  memset(v22, 0, sizeof(v22));
  v14 = 0;
  v15 = 0;
  NtfsInitializeLocalIrpContext(0LL, (__int64)v24);
  NtfsSetIrpContextVcb((__int64)v24, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
  v4 = NtfsInitializeTopLevelIrp((__int64)v22, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v24, v4);
  v26 |= 0x10001u;
  if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    v27 |= 0x40u;
  TxfTransFreeze(a1, 0);
  v5 = *(_DWORD *)(a1 + 16);
  v6 = v5 & 0x40;
  v17 = v6;
  v7 = v5 & 1;
  if ( (v5 & 0xA0) != 0 && ((v5 & 1) == 0 || !a2) )
  {
    appended = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v9 = 3216175LL;
LABEL_8:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v9);
      goto LABEL_9;
    }
    goto LABEL_9;
  }
  v10 = v5 & 0x9000000;
  if ( !a2 )
  {
    if ( v10 )
      goto LABEL_18;
LABEL_14:
    if ( !v7 )
    {
      appended = 0;
      goto LABEL_9;
    }
    appended = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v9 = 3216195LL;
      goto LABEL_8;
    }
LABEL_9:
    v15 = appended;
    goto LABEL_37;
  }
  if ( v10 )
    goto LABEL_14;
LABEL_18:
  if ( v7 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000000u);
    appended = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v9 = 3216215LL;
    goto LABEL_8;
  }
  if ( !v6 )
    goto LABEL_28;
  *(__m128i *)rgcbReservation = _mm_load_si128((const __m128i *)&_xmm);
  NtfsPurgeFileRecordCache((__int64)v24);
  v25 |= 0x200u;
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
  v15 = appended;
  v25 &= ~0x200u;
  if ( appended < 0 )
    goto LABEL_37;
  memset(v23, 0, sizeof(v23));
  LOWORD(v23[0]) = 3;
  v23[1] = 19;
  v19.Buffer = v23;
  v19.ByteLength = 80;
  TxfTransWriteLogArray(a1, &v19, 1u, 4u, (__int64)v24, 0, 0, 0, &v15);
  appended = v15;
  if ( v15 < 0 )
  {
    if ( v15 != -1073741670 && v15 != -1073741801 )
    {
      v11 = 3216312;
LABEL_27:
      TxfHardErrorFcn((__int64)v24, *(_QWORD *)(a1 + 208), appended, v11);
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
    if ( !v17 )
    {
      appended = v15;
      goto LABEL_37;
    }
    v20.Buffer = v23;
    v20.ByteLength = 80;
    TxfTransWriteLogArray(a1, &v20, 1u, 4u, (__int64)v24, 0, 0, 0, &v15);
    appended = v15;
    if ( v15 < 0 && v15 != -1073741670 && v15 != -1073741801 )
    {
      v11 = 3216372;
      goto LABEL_27;
    }
  }
LABEL_37:
  if ( appended < 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v14 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x22) != 0 )
    {
      appended = -1072103403;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863893LL, 3216419LL);
    }
  }
  if ( v14 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v18 = a1;
  TxfDereferenceTransaction(&v18, 1);
  v26 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v24, 0, v12);
  return (unsigned int)appended;
}
