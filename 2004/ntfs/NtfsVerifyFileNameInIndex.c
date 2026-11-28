/*
 * XREFs of NtfsVerifyFileNameInIndex @ 0x1C0250998
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C0242A7C (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     FindFirstIndexEntry @ 0x1C00DA770 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00E0F60 (FindNextIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C0144AA0 (NtfsCleanupIndexContext.c)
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
