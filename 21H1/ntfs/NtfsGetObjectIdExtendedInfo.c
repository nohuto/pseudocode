/*
 * XREFs of NtfsGetObjectIdExtendedInfo @ 0x1C014260C
 * Callers:
 *     NtfsDeleteFile @ 0x1C01136F0 (NtfsDeleteFile.c)
 *     NtfsGetObjectIdInternal @ 0x1C0142B40 (NtfsGetObjectIdInternal.c)
 *     NtfsRemoveLink @ 0x1C0146ACC (NtfsRemoveLink.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C015F49C (NtfsQueryFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C01414C0 (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsGetObjectIdExtendedInfo(_QWORD *a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rax
  _DWORD v10[2]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v11; // [rsp+40h] [rbp-78h]
  __int128 v12; // [rsp+48h] [rbp-70h]
  __int64 v13[3]; // [rsp+58h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-48h]
  __int128 v15; // [rsp+78h] [rbp-40h] BYREF
  __int128 v16; // [rsp+88h] [rbp-30h]

  v7 = 0;
  v10[1] = 0;
  v12 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  memset(v13, 0, sizeof(v13));
  v11 = a3;
  v10[0] = 16;
  *(_QWORD *)&v12 = 0LL;
  Bcb = 0LL;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), *(_QWORD *)(a2 + 160), 0);
  if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)v10, (__int64)&v15, (__int64)v13, 0LL) )
  {
    *(_DWORD *)(a2 + 4700) |= 1u;
    v7 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 3474815LL);
  }
  else
  {
    v8 = *((_QWORD *)&v16 + 1);
    *a4 = *(_OWORD *)(*((_QWORD *)&v16 + 1) + 8LL);
    a4[1] = *(_OWORD *)(v8 + 24);
    a4[2] = *(_OWORD *)(v8 + 40);
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v7;
}
