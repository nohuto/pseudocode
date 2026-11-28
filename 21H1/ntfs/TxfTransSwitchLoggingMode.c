/*
 * XREFs of TxfTransSwitchLoggingMode @ 0x1C027C2F8
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C01735F8 (TxfFsctlModifyRm.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C0009684 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0055EB8 (TxfHardErrorFcn.c)
 *     TxfTransWriteLogArray @ 0x1C0164000 (TxfTransWriteLogArray.c)
 *     TxfTransFreeze @ 0x1C016CEBC (TxfTransFreeze.c)
 *     TxfDereferenceTransaction @ 0x1C01851FC (TxfDereferenceTransaction.c)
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
  char v13; // [rsp+50h] [rbp-368h]
  NTSTATUS v14; // [rsp+54h] [rbp-364h] BYREF
  char v15; // [rsp+58h] [rbp-360h]
  __int64 v16; // [rsp+60h] [rbp-358h]
  int v17; // [rsp+68h] [rbp-350h]
  __int64 *v18; // [rsp+70h] [rbp-348h] BYREF
  __int64 v19; // [rsp+78h] [rbp-340h] BYREF
  CLFS_WRITE_ENTRY v20; // [rsp+88h] [rbp-330h] BYREF
  CLFS_WRITE_ENTRY v21; // [rsp+98h] [rbp-320h] BYREF
  LONGLONG rgcbReservation[2]; // [rsp+A8h] [rbp-310h] BYREF
  _OWORD v23[2]; // [rsp+B8h] [rbp-300h] BYREF
  __int64 v24; // [rsp+D8h] [rbp-2E0h]
  _DWORD v25[20]; // [rsp+E0h] [rbp-2D8h] BYREF
  __int64 v26[76]; // [rsp+130h] [rbp-288h] BYREF

  v16 = a1;
  memset(v23, 0, sizeof(v23));
  v24 = 0LL;
  memset(&v26[62], 0, 0x68uLL);
  v13 = 0;
  v15 = 0;
  memset(v25, 0, sizeof(v25));
  v14 = 0;
  v18 = v26;
  memset(v26, 0, 0x1F0uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v18) )
    *((_WORD *)v18 + 1) = 600;
  NtfsSetIrpContextVcb((__int64)v26, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
  v4 = NtfsInitializeTopLevelIrp((__int64)v23, 3, v26[12]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v26, v4);
  LODWORD(v26[1]) |= 0x10001u;
  if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    HIDWORD(v26[53]) |= 0x40u;
  TxfTransFreeze(a1, 0);
  v15 = 1;
  v5 = *(_DWORD *)(a1 + 16);
  v6 = v5 & 0x40;
  v17 = v6;
  v7 = v5 & 1;
  if ( (v5 & 0xA0) != 0 && ((v5 & 1) == 0 || !a2) )
  {
    appended = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v9 = 3216183LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, v9);
      goto LABEL_11;
    }
    goto LABEL_11;
  }
  v10 = v5 & 0x9000000;
  if ( !a2 )
  {
    if ( v10 )
      goto LABEL_20;
LABEL_16:
    if ( !v7 )
    {
      appended = 0;
      goto LABEL_11;
    }
    appended = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v9 = 3216203LL;
      goto LABEL_10;
    }
LABEL_11:
    v14 = appended;
    goto LABEL_39;
  }
  if ( v10 )
    goto LABEL_16;
LABEL_20:
  if ( v7 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000000u);
    appended = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v9 = 3216223LL;
    goto LABEL_10;
  }
  if ( !v6 )
    goto LABEL_29;
  *(__m128i *)rgcbReservation = _mm_load_si128((const __m128i *)&_xmm);
  NtfsPurgeFileRecordCache((__int64)v26);
  HIDWORD(v26[0]) |= 0x200u;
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
  HIDWORD(v26[0]) &= ~0x200u;
  if ( appended < 0 )
    goto LABEL_39;
  LOWORD(v25[0]) = 3;
  v25[1] = 19;
  v20.Buffer = v25;
  v20.ByteLength = 80;
  TxfTransWriteLogArray(a1, &v20, 1u, 4u, (__int64)v26, 0, 0, 0, &v14);
  appended = v14;
  if ( v14 < 0 )
  {
    if ( v14 != -1073741670 && v14 != -1073741801 )
    {
      v11 = 3216320;
LABEL_37:
      TxfHardErrorFcn((__int64)v26, *(_QWORD *)(a1 + 208), appended, v11);
LABEL_38:
      appended = v14;
    }
  }
  else
  {
LABEL_29:
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    if ( a2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x1000000u);
    else
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFEFFFFFF);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    if ( !v17 )
      goto LABEL_38;
    v21.Buffer = v25;
    v21.ByteLength = 80;
    TxfTransWriteLogArray(a1, &v21, 1u, 4u, (__int64)v26, 0, 0, 0, &v14);
    appended = v14;
    if ( v14 < 0 && v14 != -1073741670 && v14 != -1073741801 )
    {
      v11 = 3216380;
      goto LABEL_37;
    }
  }
LABEL_39:
  if ( appended < 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v13 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x22) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863893LL, 3216427LL);
      v14 = -1072103403;
    }
  }
  if ( v13 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v19 = a1;
  TxfDereferenceTransaction(&v19, 1);
  LODWORD(v26[1]) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v26, 0);
  return (unsigned int)v14;
}
