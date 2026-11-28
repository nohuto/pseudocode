/*
 * XREFs of IPSecCanOffloadSa @ 0x1C022A7E0
 * Callers:
 *     IPSecAttemptOffload @ 0x1C022A6F8 (IPSecAttemptOffload.c)
 * Callees:
 *     IPSecCanOffloadV1 @ 0x1C022E878 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C022EFB0 (IPSecCanOffloadV2.c)
 */

char __fastcall IPSecCanOffloadSa(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  if ( (*(_DWORD *)(a1 + 504) & 0x40000000) != 0 )
    return 0;
  if ( *(_DWORD *)(a1 + 184) > 1u && !(*(_DWORD *)(a2 + 64) == 1 ? *(_DWORD *)(a2 + 76) != 0 : *(_BYTE *)(a2 + 81)) )
    return 0;
  if ( *(_DWORD *)(a2 + 64) != 1 )
  {
    if ( *(_DWORD *)(a2 + 64) == 2 )
      return IPSecCanOffloadV2(a1);
    return 0;
  }
  *a4 = 0;
  return IPSecCanOffloadV1(a1);
}
