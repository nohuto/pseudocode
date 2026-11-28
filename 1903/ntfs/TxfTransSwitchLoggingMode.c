/*
 * XREFs of TxfTransSwitchLoggingMode @ 0x1C02507F4
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C00DB8E4 (TxfFsctlModifyRm.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C001D53C (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0051148 (TxfHardErrorFcn.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     TxfTransFreeze @ 0x1C00DAA0C (TxfTransFreeze.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfTransSwitchLoggingMode(__int64 a1, int a2)
{
  ULONG_PTR v4; // rax
  int v5; // eax
  int v6; // edx
  int v7; // ecx
  NTSTATUS appended; // ebx
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // r9d
  char v13; // [rsp+50h] [rbp-358h]
  NTSTATUS v14; // [rsp+54h] [rbp-354h] BYREF
  __int64 v15; // [rsp+58h] [rbp-350h]
  int v16; // [rsp+60h] [rbp-348h]
  _DWORD *v17; // [rsp+68h] [rbp-340h] BYREF
  __int64 v18; // [rsp+70h] [rbp-338h] BYREF
  CLFS_WRITE_ENTRY v19; // [rsp+80h] [rbp-328h] BYREF
  CLFS_WRITE_ENTRY v20; // [rsp+90h] [rbp-318h] BYREF
  LONGLONG rgcbReservation[2]; // [rsp+A0h] [rbp-308h] BYREF
  _BYTE v22[48]; // [rsp+B0h] [rbp-2F8h] BYREF
  _DWORD v23[20]; // [rsp+E0h] [rbp-2C8h] BYREF
  _DWORD v24[152]; // [rsp+130h] [rbp-278h] BYREF

  v15 = a1;
  memset(v22, 0, 0x28uLL);
  memset(&v24[124], 0, 0x68uLL);
  v13 = 0;
  memset(v23, 0, sizeof(v23));
  v14 = 0;
  v17 = v24;
  memset(v24, 0, 0x1F0uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v17) )
    *((_WORD *)v17 + 1) = 600;
  NtfsSetIrpContextVcb((__int64)v24, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
  v4 = NtfsInitializeTopLevelIrp((ULONG_PTR)v22, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v24, v4);
  v24[2] |= 0x10001u;
  if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    v24[107] |= 0x40u;
  TxfTransFreeze(a1, 0);
  v5 = *(_DWORD *)(a1 + 16);
  v6 = v5 & 0x40;
  v16 = v6;
  if ( (v5 & 0xA0) != 0 )
  {
    v7 = v5 & 1;
    if ( (v5 & 1) == 0 || !a2 )
    {
      appended = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        v9 = 3216175LL;
LABEL_10:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v9);
        goto LABEL_11;
      }
      goto LABEL_11;
    }
  }
  else
  {
    v7 = v5 & 1;
    if ( !a2 )
    {
      v10 = v5 & 0x9000000;
      goto LABEL_16;
    }
  }
  v10 = v5 & 0x9000000;
  if ( v10 )
    goto LABEL_18;
LABEL_16:
  if ( !a2 && !v10 )
  {
LABEL_18:
    if ( !v7 )
    {
      appended = 0;
      goto LABEL_11;
    }
    appended = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v9 = 3216195LL;
      goto LABEL_10;
    }
LABEL_11:
    v14 = appended;
    goto LABEL_41;
  }
  if ( v7 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000000u);
    appended = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v9 = 3216215LL;
    goto LABEL_10;
  }
  if ( !v6 )
    goto LABEL_32;
  *(__m128i *)rgcbReservation = _mm_load_si128((const __m128i *)&_xmm);
  NtfsPurgeFileRecordCache((__int64)v24);
  v24[1] |= 0x200u;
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
  v14 = appended;
  v24[1] &= ~0x200u;
  if ( appended < 0 )
    goto LABEL_41;
  LOWORD(v23[0]) = 3;
  v23[1] = 19;
  v19.Buffer = v23;
  v19.ByteLength = 80;
  TxfTransWriteLogArray(a1, &v19, 1u, 4u, (__int64)v24, 0, 0, 0, &v14);
  appended = v14;
  if ( v14 < 0 )
  {
    if ( v14 != -1073741670 && v14 != -1073741801 )
    {
      v11 = 3216312;
LABEL_31:
      TxfHardErrorFcn((__int64)v24, *(_QWORD *)(a1 + 208), appended, v11);
    }
  }
  else
  {
LABEL_32:
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    if ( a2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x1000000u);
    else
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFEFFFFFF);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    if ( !v16 )
    {
      appended = v14;
      goto LABEL_41;
    }
    v20.Buffer = v23;
    v20.ByteLength = 80;
    TxfTransWriteLogArray(a1, &v20, 1u, 4u, (__int64)v24, 0, 0, 0, &v14);
    appended = v14;
    if ( v14 < 0 && v14 != -1073741670 && v14 != -1073741801 )
    {
      v11 = 3216372;
      goto LABEL_31;
    }
  }
LABEL_41:
  if ( appended < 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v13 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x22) != 0 )
    {
      appended = -1072103403;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863893LL, 3216419LL);
    }
  }
  if ( v13 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v18 = a1;
  TxfDereferenceTransaction(&v18, 1);
  v24[2] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v24, 0);
  return (unsigned int)appended;
}
