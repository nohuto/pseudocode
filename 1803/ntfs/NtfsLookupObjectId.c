/*
 * XREFs of NtfsLookupObjectId @ 0x1C01AEFB0
 * Callers:
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsLookupObjectId(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int128 *v7; // rax
  __int128 v8; // xmm0
  int Record; // esi
  int v11; // [rsp+48h] [rbp-E0h] BYREF
  __int128 *v12; // [rsp+50h] [rbp-D8h]
  __int64 v13; // [rsp+58h] [rbp-D0h]
  __int64 v14[3]; // [rsp+68h] [rbp-C0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-A8h]
  __int128 v16; // [rsp+88h] [rbp-A0h]
  __int128 v17; // [rsp+98h] [rbp-90h]
  __int128 v18; // [rsp+A8h] [rbp-80h]
  __int64 v19; // [rsp+B8h] [rbp-70h]
  _BYTE v20[24]; // [rsp+C0h] [rbp-68h] BYREF
  __int128 *v21; // [rsp+D8h] [rbp-50h]
  __int128 v22; // [rsp+E0h] [rbp-48h] BYREF

  v7 = *(__int128 **)(a3 + 8);
  if ( *(_WORD *)a3 == 16 )
    v8 = *v7;
  else
    v8 = *(__int128 *)((char *)v7 + 2);
  v22 = v8;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), *(_QWORD *)(a2 + 160), 0);
  v12 = &v22;
  v11 = 16;
  v13 = 0LL;
  Bcb = 0LL;
  Record = NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)&v11, (__int64)v20, (__int64)v14, 0LL);
  if ( Record >= 0 )
  {
    v16 = *v21;
    v17 = v21[1];
    v18 = v21[2];
    v19 = *((_QWORD *)v21 + 6);
    *a4 = v16;
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)Record;
}
