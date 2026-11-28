/*
 * XREFs of NtfsOpenExistingEncryptedStream @ 0x1C0044B34
 * Callers:
 *     NtfsEncryptionCreateCallback @ 0x1C013A200 (NtfsEncryptionCreateCallback.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsOpenExistingEncryptedStream(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (dword_1C0096350 & 0x80u) == 0 && (*(_DWORD *)(a3 + 176) & 0x10000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 676454LL);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 676454LL);
  }
  if ( *(_BYTE *)(a2 + 444) && (*(_DWORD *)(a3 + 176) & 0x10000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 676467LL);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 676467LL);
  }
  if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    return 131080LL;
  else
    return (*(_DWORD *)(a3 + 176) & 0x4000 | 0x8000800u) >> 10;
}
