/*
 * XREFs of NtfsLookupObjectId @ 0x1C01DC3E0
 * Callers:
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtOfsFindRecord @ 0x1C0101FB0 (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsLookupObjectId(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int128 *v8; // rax
  __int128 v9; // xmm0
  int Record; // esi
  _QWORD v12[4]; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v13[4]; // [rsp+68h] [rbp-D0h] BYREF
  _QWORD v14[4]; // [rsp+88h] [rbp-B0h] BYREF
  __int128 v15; // [rsp+A8h] [rbp-90h]
  __int128 v16; // [rsp+B8h] [rbp-80h]
  __int128 v17; // [rsp+C8h] [rbp-70h]
  __int64 v18; // [rsp+D8h] [rbp-60h]
  __int128 v19; // [rsp+E0h] [rbp-58h] BYREF

  memset(v12, 0, sizeof(v12));
  memset(v14, 0, sizeof(v14));
  memset(v13, 0, sizeof(v13));
  v8 = *(__int128 **)(a3 + 8);
  if ( *(_WORD *)a3 == 16 )
    v9 = *v8;
  else
    v9 = *(__int128 *)((char *)v8 + 2);
  v19 = v9;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), *(_QWORD *)(a2 + 160), 0);
  v12[1] = &v19;
  LODWORD(v12[0]) = 16;
  v12[2] = 0LL;
  v13[3] = 0LL;
  Record = NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)v12, (__int64)v14, (__int64)v13, 0LL);
  if ( Record >= 0 )
  {
    v15 = *(_OWORD *)v14[3];
    v16 = *(_OWORD *)(v14[3] + 16LL);
    v17 = *(_OWORD *)(v14[3] + 32LL);
    v18 = *(_QWORD *)(v14[3] + 48LL);
    *a4 = v15;
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), 0);
  if ( v13[3] )
    CcUnpinData((PVOID)v13[3]);
  return (unsigned int)Record;
}
