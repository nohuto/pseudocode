/*
 * XREFs of NtfsInitializeObjectIdIndex @ 0x1C019A328
 * Callers:
 *     NtfsInitializeObjectIdFile @ 0x1C019A160 (NtfsInitializeObjectIdFile.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsGetObjectIdInternal @ 0x1C0142B40 (NtfsGetObjectIdInternal.c)
 *     NtOfsCreateIndex @ 0x1C019AD88 (NtOfsCreateIndex.c)
 */

void __fastcall NtfsInitializeObjectIdIndex(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v6; // [rsp+20h] [rbp-98h]
  int v7; // [rsp+38h] [rbp-80h]
  _OWORD v8[5]; // [rsp+60h] [rbp-58h] BYREF

  memset(v8, 0, 0x40uLL);
  NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
  if ( (int)NtOfsCreateIndex((int)a1, v6, 19, (__int64)NtOfsCollateUlongs, v7, a3 + 160) >= 0
    && (int)NtfsGetObjectIdInternal(a1, *(_QWORD *)(*(_QWORD *)(a3 + 192) + 168LL), 0, v8) >= 0 )
  {
    *(_OWORD *)(a3 + 4952) = v8[0];
    if ( (*(_DWORD *)(a3 + 4) & 0x20000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a3 + 4), 0x20000u);
  }
  NtfsReleaseFcbEx((__int64)a1, a2, 0);
}
