/*
 * XREFs of NtfsVerifyFileNameInIndex @ 0x1C02282A0
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C021A728 (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupIndexContext @ 0x1C00FF0B0 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C0102A30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C0102E70 (FindFirstIndexEntry.c)
 */

bool __fastcall NtfsVerifyFileNameInIndex(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v8; // di
  __int64 v9; // rbx
  __int64 v11[46]; // [rsp+50h] [rbp-1A8h] BYREF

  v8 = 0;
  memset(v11, 0, sizeof(v11));
  v9 = a3 + *(unsigned __int16 *)(a3 + 20);
  memset(v11, 0, sizeof(v11));
  v11[12] = (__int64)&v11[14];
  LOWORD(v11[41]) = 3;
  FindFirstIndexEntry(a1, a4, v9, (__int64)v11);
  if ( FindNextIndexEntry((__int64)a1, a4, v9, 0, 0, (__int64)v11, 0, 0LL) )
    v8 = *(_QWORD *)(a2 + 8) == **(_QWORD **)(v11[38] + 24);
  NtfsCleanupIndexContext((__int64)a1, (__int64)v11);
  return v8;
}
