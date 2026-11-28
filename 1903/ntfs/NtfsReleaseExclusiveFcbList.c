/*
 * XREFs of NtfsReleaseExclusiveFcbList @ 0x1C000FE68
 * Callers:
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsReleaseAllResources @ 0x1C001DCE0 (NtfsReleaseAllResources.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0028248 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsZeroRangeInStream @ 0x1C00AEFAC (NtfsZeroRangeInStream.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012A1B4 (NtfsFlushAndPurgeScb.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0255340 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 */

__int64 __fastcall NtfsReleaseExclusiveFcbList(__int64 a1)
{
  _QWORD *i; // rdi
  __int64 result; // rax

  *(_DWORD *)(a1 + 4) &= ~0x2000u;
  for ( i = (_QWORD *)(a1 + 144); (_QWORD *)*i != i; result = NtfsReleaseFcbEx(a1, *i - 80LL, 0LL) )
    ;
  return result;
}
