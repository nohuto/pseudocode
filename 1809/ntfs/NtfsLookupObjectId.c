/*
 * XREFs of NtfsLookupObjectId @ 0x1C01CB210
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsLookupObjectId(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int128 *v7; // rax
  __int128 v8; // xmm0
  int Record; // ebx
  int v11; // [rsp+48h] [rbp-E0h] BYREF
  __int128 *v12; // [rsp+50h] [rbp-D8h]
  __int64 v13; // [rsp+58h] [rbp-D0h]
  __int64 v14[3]; // [rsp+68h] [rbp-C0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-A8h]
  _BYTE v16[16]; // [rsp+88h] [rbp-A0h] BYREF
  int v17; // [rsp+98h] [rbp-90h]
  __int128 *v18; // [rsp+A0h] [rbp-88h]
  __int128 v19; // [rsp+A8h] [rbp-80h]
  __int128 v20; // [rsp+B8h] [rbp-70h]
  __int128 v21; // [rsp+C8h] [rbp-60h]
  __int64 v22; // [rsp+D8h] [rbp-50h]
  __int128 v23; // [rsp+E0h] [rbp-48h] BYREF

  v7 = *(__int128 **)(a3 + 8);
  if ( *(_WORD *)a3 == 16 )
    v8 = *v7;
  else
    v8 = *(__int128 *)((char *)v7 + 2);
  v23 = v8;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), *(_QWORD *)(a2 + 160), 0);
  v12 = &v23;
  v11 = 16;
  v13 = 0LL;
  Bcb = 0LL;
  Record = NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)&v11, (__int64)v16, (__int64)v14, 0LL);
  if ( Record >= 0 )
  {
    if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1408991544_62693450_FeatureDescriptorDetails) || v17 == 56 )
    {
      v19 = *v18;
      v20 = v18[1];
      v21 = v18[2];
      v22 = *((_QWORD *)v18 + 6);
      *a4 = v19;
    }
    else
    {
      Record = -1073741772;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 678108LL);
    }
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)Record;
}
