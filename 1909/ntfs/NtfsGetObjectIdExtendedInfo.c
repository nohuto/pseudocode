/*
 * XREFs of NtfsGetObjectIdExtendedInfo @ 0x1C0101CD0
 * Callers:
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsGetObjectIdInternal @ 0x1C0101B6C (NtfsGetObjectIdInternal.c)
 *     NtfsRemoveLink @ 0x1C0106FB0 (NtfsRemoveLink.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C014EE88 (NtfsQueryFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtOfsFindRecord @ 0x1C0101FB0 (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsGetObjectIdExtendedInfo(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rax
  _QWORD v11[4]; // [rsp+38h] [rbp-90h] BYREF
  __int64 v12[14]; // [rsp+58h] [rbp-70h] BYREF

  v8 = 0;
  memset(v11, 0, sizeof(v11));
  memset(v12, 0, 64);
  v11[1] = a3;
  LODWORD(v11[0]) = 16;
  v11[2] = 0LL;
  v12[3] = 0LL;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), *(_QWORD *)(a2 + 160), 0);
  if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)v12, 0LL) )
  {
    *(_DWORD *)(a2 + 4628) |= 1u;
    v8 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 3474814LL);
  }
  else
  {
    v9 = v12[7];
    *a4 = *(_OWORD *)(v12[7] + 8);
    a4[1] = *(_OWORD *)(v9 + 24);
    a4[2] = *(_OWORD *)(v9 + 40);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), 0);
  if ( v12[3] )
    CcUnpinData((PVOID)v12[3]);
  return v8;
}
