/*
 * XREFs of NtfsFindHighestIndexEntry @ 0x1C017281C
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C004DC64 (NtfsRepairRecoverOrphanFile.c)
 *     TxfScanForHighestTxfFileId @ 0x1C01726C0 (TxfScanForHighestTxfFileId.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0005BC8 (NtfsSetCcFileSizes.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupIndexContext @ 0x1C00FF0B0 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C0102A30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C0102E70 (FindFirstIndexEntry.c)
 */

void __fastcall NtfsFindHighestIndexEntry(_DWORD *a1, struct _CC_FILE_SIZES *a2, _QWORD *a3, _QWORD *a4)
{
  _FILE_OBJECT *QuadPart; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  __int64 v11[46]; // [rsp+50h] [rbp-1F8h] BYREF
  int v12[20]; // [rsp+1C0h] [rbp-88h] BYREF

  memset(v12, 0, 0x44uLL);
  LOBYTE(v12[16]) = 1;
  HIWORD(v12[16]) = -1;
  memset(v11, 0, sizeof(v11));
  v11[12] = (__int64)&v11[14];
  LOWORD(v11[41]) = 3;
  QuadPart = (_FILE_OBJECT *)a2[11].AllocationSize.QuadPart;
  if ( QuadPart )
    NtfsSetCcFileSizes(QuadPart, (__int64)a2, a2 + 1);
  FindFirstIndexEntry(a1, (__int64)a2, (__int64)v12, (__int64)v11);
  FindNextIndexEntry((__int64)a1, (__int64)a2, (__int64)v12, 0, 1u, (__int64)v11, 0, 0LL);
  v9 = (_QWORD *)v11[38];
  v10 = *(_QWORD *)(v11[38] + 16) + **(unsigned int **)(v11[38] + 16);
  *a4 = 0LL;
  while ( v10 != v9[3] )
  {
    *a4 = v10;
    v10 += *(unsigned __int16 *)(v10 + 8);
  }
  if ( v9 == (_QWORD *)v11[12] )
  {
    *a3 = v11[2];
    v11[2] = 0LL;
  }
  else
  {
    *a3 = *v9;
    *v9 = 0LL;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v11);
}
