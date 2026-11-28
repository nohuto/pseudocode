/*
 * XREFs of NtfsLookupObjectId @ 0x1C020504C
 * Callers:
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     NtOfsFindRecord @ 0x1C012B340 (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsLookupObjectId(_QWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int128 *v7; // rax
  __int128 v8; // xmm0
  int Record; // esi
  __int128 v11; // [rsp+48h] [rbp-E0h] BYREF
  __int128 v12; // [rsp+58h] [rbp-D0h]
  __int64 v13[2]; // [rsp+68h] [rbp-C0h] BYREF
  PVOID Bcb[2]; // [rsp+78h] [rbp-B0h]
  __int128 v15; // [rsp+88h] [rbp-A0h] BYREF
  __int128 v16; // [rsp+98h] [rbp-90h]
  __int128 v17; // [rsp+A8h] [rbp-80h]
  __int128 v18; // [rsp+B8h] [rbp-70h]
  __int128 v19; // [rsp+C8h] [rbp-60h]
  __int64 v20; // [rsp+D8h] [rbp-50h]
  __int128 v21; // [rsp+E0h] [rbp-48h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  *(_OWORD *)v13 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v7 = *(__int128 **)(a3 + 8);
  if ( *(_WORD *)a3 == 16 )
    v8 = *v7;
  else
    v8 = *(__int128 *)((char *)v7 + 2);
  v21 = v8;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), *(_QWORD *)(a2 + 160), 0);
  *((_QWORD *)&v11 + 1) = &v21;
  LODWORD(v11) = 16;
  *(_QWORD *)&v12 = 0LL;
  Bcb[1] = 0LL;
  Record = NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)&v11, (__int64)&v15, (__int64)v13, 0LL);
  if ( Record >= 0 )
  {
    v17 = **((_OWORD **)&v16 + 1);
    v18 = *(_OWORD *)(*((_QWORD *)&v16 + 1) + 16LL);
    v19 = *(_OWORD *)(*((_QWORD *)&v16 + 1) + 32LL);
    v20 = *(_QWORD *)(*((_QWORD *)&v16 + 1) + 48LL);
    *a4 = v17;
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), 0);
  if ( Bcb[1] )
    CcUnpinData(Bcb[1]);
  return (unsigned int)Record;
}
