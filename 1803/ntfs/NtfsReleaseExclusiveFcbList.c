/*
 * XREFs of NtfsReleaseExclusiveFcbList @ 0x1C0002D98
 * Callers:
 *     NtfsReleaseAllResources @ 0x1C00020C4 (NtfsReleaseAllResources.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0002100 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00B4178 (NtfsFlushAndPurgeScb.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C02204A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 */

__int64 __fastcall NtfsReleaseExclusiveFcbList(__int64 a1)
{
  _QWORD *i; // rdi
  __int64 result; // rax

  *(_DWORD *)(a1 + 4) &= ~0x2000u;
  for ( i = (_QWORD *)(a1 + 112); (_QWORD *)*i != i; result = NtfsReleaseFcbEx(a1, *i - 72LL, 0LL) )
    ;
  return result;
}
