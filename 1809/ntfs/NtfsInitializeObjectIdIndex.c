/*
 * XREFs of NtfsInitializeObjectIdIndex @ 0x1C016BCE8
 * Callers:
 *     NtfsInitializeObjectIdFile @ 0x1C016BB24 (NtfsInitializeObjectIdFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00EF7D8 (NtfsGetObjectIdInternal.c)
 *     NtOfsCreateIndex @ 0x1C016C63C (NtOfsCreateIndex.c)
 */

void __fastcall NtfsInitializeObjectIdIndex(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // [rsp+20h] [rbp-98h]
  int v7; // [rsp+38h] [rbp-80h]
  _OWORD v8[5]; // [rsp+60h] [rbp-58h] BYREF

  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( (int)NtOfsCreateIndex(a1, v6, 19, (__int64)NtOfsCollateUlongs, v7, a3 + 160) >= 0
    && (int)NtfsGetObjectIdInternal(a1, *(_QWORD *)(*(_QWORD *)(a3 + 184) + 168LL), 0, v8) >= 0 )
  {
    *(_OWORD *)(a3 + 4864) = v8[0];
    if ( (*(_DWORD *)(a3 + 4) & 0x20000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a3 + 4), 0x20000u);
  }
  NtfsReleaseFcbEx(a1, a2, 0);
}
