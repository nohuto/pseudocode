/*
 * XREFs of IPSecCanOffloadSa @ 0x1C024F6F4
 * Callers:
 *     IPSecAttemptOffload @ 0x1C024F5FC (IPSecAttemptOffload.c)
 * Callees:
 *     IPSecCanOffloadV1 @ 0x1C0253770 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0253EBC (IPSecCanOffloadV2.c)
 */

char __fastcall IPSecCanOffloadSa(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  char v4; // al

  if ( (*(_DWORD *)(a1 + 504) & 0x40000000) == 0 )
  {
    if ( *(_DWORD *)(a1 + 184) <= 1u
      || (*(_DWORD *)(a2 + 64) != 1 ? (v4 = *(_BYTE *)(a2 + 81)) : (v4 = *(_DWORD *)(a2 + 76) != 0), v4) )
    {
      if ( *(_DWORD *)(a2 + 64) == 1 )
      {
        *a4 = 0;
        return IPSecCanOffloadV1(a1);
      }
      if ( *(_DWORD *)(a2 + 64) == 2 )
        return IPSecCanOffloadV2(a1);
    }
  }
  return 0;
}
