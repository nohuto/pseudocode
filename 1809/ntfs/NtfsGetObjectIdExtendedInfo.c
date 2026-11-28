/*
 * XREFs of NtfsGetObjectIdExtendedInfo @ 0x1C00EF998
 * Callers:
 *     NtfsRemoveLink @ 0x1C00EE9B0 (NtfsRemoveLink.c)
 *     NtfsGetObjectIdInternal @ 0x1C00EF7D8 (NtfsGetObjectIdInternal.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C0131E04 (NtfsQueryFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsGetObjectIdExtendedInfo(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rax
  int v11; // [rsp+38h] [rbp-80h] BYREF
  __int64 v12; // [rsp+40h] [rbp-78h]
  __int64 v13; // [rsp+48h] [rbp-70h]
  __int64 v14[3]; // [rsp+58h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-48h]
  int v16; // [rsp+88h] [rbp-30h]
  __int64 v17; // [rsp+90h] [rbp-28h]

  v7 = 0;
  v12 = a3;
  v11 = 16;
  v13 = 0LL;
  Bcb = 0LL;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), *(_QWORD *)(a2 + 160), 0);
  if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (int)&v11, (__int64)v14, 0LL) )
  {
    *(_DWORD *)(a2 + 4620) |= 1u;
    v7 = -1073741772;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_10;
    v8 = 3474829LL;
LABEL_8:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, v8);
    goto LABEL_10;
  }
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1126662456_62691150_FeatureDescriptorDetails) && v16 != 56 )
  {
    *(_DWORD *)(a2 + 4620) |= 1u;
    v7 = -1073741772;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_10;
    v8 = 3474843LL;
    goto LABEL_8;
  }
  v9 = v17;
  *a4 = *(_OWORD *)(v17 + 8);
  a4[1] = *(_OWORD *)(v9 + 24);
  a4[2] = *(_OWORD *)(v9 + 40);
LABEL_10:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v7;
}
