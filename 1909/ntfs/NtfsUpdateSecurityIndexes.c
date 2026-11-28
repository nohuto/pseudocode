/*
 * XREFs of NtfsUpdateSecurityIndexes @ 0x1C021853C
 * Callers:
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C02187A4 (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtOfsDeleteRecords @ 0x1C00B12A8 (NtOfsDeleteRecords.c)
 *     NtOfsAddRecords @ 0x1C0103284 (NtOfsAddRecords.c)
 */

__int64 __fastcall NtfsUpdateSecurityIndexes(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  _QWORD v13[4]; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v14[4]; // [rsp+58h] [rbp-50h] BYREF

  memset(v13, 0, sizeof(v13));
  memset(v14, 0, sizeof(v14));
  LODWORD(v14[0]) = 8;
  v14[1] = a3;
  v14[2] = 0LL;
  NtOfsDeleteRecords((__int64)a1, *(_QWORD *)(a2 + 120), v8, (int)v14);
  LODWORD(v13[0]) = 8;
  v13[1] = a4;
  LODWORD(v13[2]) = 20;
  v13[3] = a4;
  NtOfsAddRecords(a1, *(_QWORD *)(a2 + 120), v9, (__int64)v13);
  LODWORD(v14[0]) = 4;
  v14[1] = a3 + 4;
  v14[2] = 0LL;
  NtOfsDeleteRecords((__int64)a1, *(_QWORD *)(a2 + 112), v10, (int)v14);
  LODWORD(v13[0]) = 4;
  v13[1] = a4 + 4;
  LODWORD(v13[2]) = 20;
  v13[3] = a4;
  NtOfsAddRecords(a1, *(_QWORD *)(a2 + 112), v11, (__int64)v13);
  return 0LL;
}
