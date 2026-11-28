/*
 * XREFs of TxfRedoAddTxfFileId @ 0x1C022C3B4
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     TxfAddTxfFileIdInternal @ 0x1C014E678 (TxfAddTxfFileIdInternal.c)
 *     TxfComputeChildOpenResultCode @ 0x1C022B2A4 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C022B5CC (TxfGenericCCORCTableMatchColumns.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0230720 (TxfOpenByNameInParentWithHandle.c)
 */

__int64 __fastcall TxfRedoAddTxfFileId(_QWORD *a1, _QWORD *a2, __int64 a3, CLFS_LSN *a4, __int64 a5)
{
  __int64 v8; // rdi
  const CLFS_LSN *v9; // r15
  _QWORD *v10; // r12
  __int64 v11; // rax
  __int64 v13; // r13
  unsigned int v14; // ebx
  unsigned int v15; // eax
  unsigned int v16; // r14d
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // ecx
  char matched; // al
  int v23; // ecx
  const char *v24; // rax
  int v25; // [rsp+28h] [rbp-80h]
  __int64 v26; // [rsp+58h] [rbp-50h] BYREF
  __int64 v27; // [rsp+60h] [rbp-48h]
  __int64 v28; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v29; // [rsp+C0h] [rbp+18h] BYREF
  CLFS_LSN *plsn2; // [rsp+C8h] [rbp+20h]

  plsn2 = a4;
  v27 = a2[26];
  v8 = v27;
  v28 = 0LL;
  v9 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v27 + 24) + 472LL));
  v10 = (_QWORD *)(a3 + 8);
  v11 = *(_QWORD *)(a3 + 8);
  if ( *(_QWORD *)(v27 + 688) < v11 )
    *(_QWORD *)(v27 + 688) = v11;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 24) + 472LL));
  if ( (int)TxfOpenFileCheckId((__int64)a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, 0, 0LL, &v28, &v29) < 0 )
    return 0LL;
  v13 = *(_QWORD *)(v29 + 24);
  v14 = TxfOpenByNameInParentWithHandle(
          (_DWORD)a1,
          (_DWORD)a2,
          v28,
          (unsigned int)a3 + *(unsigned __int16 *)(a3 + 98),
          *(_WORD *)(a3 + 96),
          v25,
          a5,
          (__int64)&v26);
  NtfsAcquireSharedVcb((__int64)a1, *(_QWORD *)(v8 + 16), 0);
  if ( v26 )
  {
    v9 = *(const CLFS_LSN **)(*(_QWORD *)(v26 + 24) + 168LL);
    NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v9, 0LL, 0);
  }
  NtfsAcquireExclusiveScbEx(a1, v13, 0);
  v15 = TxfComputeChildOpenResultCode(v14, v9, *(const CLFS_LSN **)(v13 + 168), v10, plsn2);
  v16 = v15;
  if ( (unsigned __int16)v15 == 0x2000 )
  {
    if ( v14 == -1073741801
      || (v17 = v14 + 1073741697, (unsigned int)v17 <= 0x22) && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v14 == -1072037845
           || v14 == -1073741202
           || v14 == -1073741435
           || v14 == -1073741496
           || (v19 = v14 + 1073741667, (unsigned int)v19 <= 0x23) && (v20 = 0x800000041LL, _bittest64(&v20, v19))
           || v14 + 1073741811 <= 0x15 && (v21 = 2097219, _bittest(&v21, v14 + 1073741811))
           || v14 == -2147483626
           || v14 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    goto LABEL_35;
  }
  matched = TxfGenericCCORCTableMatchColumns((_QWORD *)TxfData + 18, (unsigned __int16)v15, 6, (v15 >> 15) & 6);
  if ( (matched & 2) != 0 )
  {
    v23 = -1073741566;
    if ( v16 )
      v23 = v16;
    v24 = "CCORC";
    if ( !v16 )
      v24 = "Status";
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 2287, v24, v23);
    v14 = -1073741566;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 2558192LL);
    goto LABEL_35;
  }
  if ( (matched & 4) != 0 )
  {
    TxfAddTxfFileIdInternal((__int64)a1, (__int64)v9, v13, v10, 1, (__int64)plsn2, 0LL);
LABEL_34:
    v14 = 0;
    goto LABEL_35;
  }
  if ( (matched & 8) != 0 )
    goto LABEL_34;
LABEL_35:
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v8 + 16) + 2152LL));
  return v14;
}
