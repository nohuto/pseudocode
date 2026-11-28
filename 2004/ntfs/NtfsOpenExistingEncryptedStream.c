/*
 * XREFs of NtfsOpenExistingEncryptedStream @ 0x1C00449A4
 * Callers:
 *     NtfsEncryptionCreateCallback @ 0x1C0153430 (NtfsEncryptionCreateCallback.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsOpenExistingEncryptedStream(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (dword_1C0095350 & 0x80u) == 0 && (*(_DWORD *)(a3 + 176) & 0x10000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 676499LL);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 676499LL);
  }
  if ( *(_BYTE *)(a2 + 444) && (*(_DWORD *)(a3 + 176) & 0x10000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 676512LL);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 676512LL);
  }
  if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    return 131080LL;
  else
    return (*(_DWORD *)(a3 + 176) & 0x4000 | 0x8000800u) >> 10;
}
