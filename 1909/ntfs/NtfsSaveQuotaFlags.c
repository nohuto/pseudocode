/*
 * XREFs of NtfsSaveQuotaFlags @ 0x1C021277C
 * Callers:
 *     NtfsDeleteQuotaIndices @ 0x1C020F6E4 (NtfsDeleteQuotaIndices.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C0212A34 (NtfsSaveQuotaFlagsSafe.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtOfsFindRecord @ 0x1C0101FB0 (NtOfsFindRecord.c)
 *     NtOfsUpdateRecord @ 0x1C0256D68 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsSaveQuotaFlags(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // [rsp+20h] [rbp-118h]
  int v6; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v7; // [rsp+48h] [rbp-F0h]
  __int64 v8; // [rsp+50h] [rbp-E8h]
  _DWORD *v9; // [rsp+58h] [rbp-E0h]
  _QWORD v10[4]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v11; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v12; // [rsp+88h] [rbp-B0h]
  PVOID Bcb; // [rsp+98h] [rbp-A0h]
  _QWORD v14[4]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v15[3]; // [rsp+C0h] [rbp-78h] BYREF
  _DWORD v16[16]; // [rsp+D8h] [rbp-60h] BYREF

  v9 = a1;
  v7 = a2;
  memset(v10, 0, sizeof(v10));
  memset(v14, 0, sizeof(v14));
  v11 = 0LL;
  v12 = 0LL;
  memset(v16, 0, 0x3CuLL);
  v4 = *(_QWORD *)(a2 + 136);
  v8 = v4;
  NtfsAcquireExclusiveScbEx((__int64)a1, v4, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4560));
  v6 = 1;
  LODWORD(v14[0]) = 4;
  v14[1] = &v6;
  v14[2] = 0LL;
  memset(v15, 0, sizeof(v15));
  if ( (int)NtOfsFindRecord(a1, v4, (__int64)v14, (__int64)v10, (__int64)&v11, (__int64)v15) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2757650LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v4 + 168), 2757650LL);
  }
  memmove(v16, (const void *)v10[3], LODWORD(v10[2]));
  v16[1] = *(_DWORD *)(a2 + 4440);
  v10[1] = &v6;
  v10[3] = v16;
  NtOfsUpdateRecord((int)a1, v4, v5, (__int64)v15, (__int64)&v11);
  *(_DWORD *)(a2 + 4436) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4560));
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v4 + 168), 0);
}
