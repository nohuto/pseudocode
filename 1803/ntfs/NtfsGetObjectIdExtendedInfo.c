/*
 * XREFs of NtfsGetObjectIdExtendedInfo @ 0x1C011B4B8
 * Callers:
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C011A988 (NtfsQueryFsVolumeObjectIdInfo.c)
 *     NtfsGetObjectIdInternal @ 0x1C011B35C (NtfsGetObjectIdInternal.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsGetObjectIdExtendedInfo(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v10[3]; // [rsp+58h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-48h]
  __int64 v12; // [rsp+90h] [rbp-28h]

  v7 = 0;
  Bcb = 0LL;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), *(_QWORD *)(a2 + 160), 0);
  if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)v10, 0LL) )
  {
    *(_DWORD *)(a2 + 4620) |= 1u;
    v7 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 3474812LL);
  }
  else
  {
    v8 = v12;
    *a4 = *(_OWORD *)(v12 + 8);
    a4[1] = *(_OWORD *)(v8 + 24);
    a4[2] = *(_OWORD *)(v8 + 40);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v7;
}
