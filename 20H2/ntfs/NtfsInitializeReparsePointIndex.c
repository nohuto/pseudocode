/*
 * XREFs of NtfsInitializeReparsePointIndex @ 0x1C019C5F8
 * Callers:
 *     NtfsInitializeReparseFile @ 0x1C019C3E4 (NtfsInitializeReparseFile.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtOfsCreateIndex @ 0x1C019CF6C (NtOfsCreateIndex.c)
 */

void __fastcall NtfsInitializeReparsePointIndex(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // [rsp+20h] [rbp-48h]
  int v7; // [rsp+38h] [rbp-30h]

  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtOfsCreateIndex(a1, v6, 19, (__int64)NtOfsCollateUlongs, v7, a3 + 152);
  NtfsReleaseFcbEx(a1, a2, 0);
}
