/*
 * XREFs of NtfsUpdateSecurityIndexes @ 0x1C020C084
 * Callers:
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C020C2C8 (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsAddRecords @ 0x1C00F10D0 (NtOfsAddRecords.c)
 *     NtOfsDeleteRecords @ 0x1C024B954 (NtOfsDeleteRecords.c)
 */

__int64 __fastcall NtfsUpdateSecurityIndexes(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r8
  __int64 v9; // r8
  int v11; // [rsp+38h] [rbp-70h] BYREF
  __int64 v12; // [rsp+40h] [rbp-68h]
  int v13; // [rsp+48h] [rbp-60h]
  __int64 v14; // [rsp+50h] [rbp-58h]
  int v15; // [rsp+58h] [rbp-50h]
  __int64 v16; // [rsp+60h] [rbp-48h]
  __int64 v17; // [rsp+68h] [rbp-40h]

  v15 = 8;
  v16 = a3;
  v17 = 0LL;
  NtOfsDeleteRecords((int)a1, *(_QWORD *)(a2 + 120));
  v11 = 8;
  v12 = a4;
  v13 = 20;
  v14 = a4;
  NtOfsAddRecords(a1, *(_QWORD *)(a2 + 120), v8, (__int64)&v11);
  v15 = 4;
  v16 = a3 + 4;
  v17 = 0LL;
  NtOfsDeleteRecords((int)a1, *(_QWORD *)(a2 + 112));
  v11 = 4;
  v12 = a4 + 4;
  v13 = 20;
  v14 = a4;
  NtOfsAddRecords(a1, *(_QWORD *)(a2 + 112), v9, (__int64)&v11);
  return 0LL;
}
