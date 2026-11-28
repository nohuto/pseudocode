/*
 * XREFs of IPsecGetEspTrailerFromNblInfo @ 0x1C022281C
 * Callers:
 *     IppReceiveEspNbl @ 0x1C016BE2C (IppReceiveEspNbl.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 */

char __fastcall IPsecGetEspTrailerFromNblInfo(__int64 a1, _BYTE *a2)
{
  if ( (*(_DWORD *)IpSecGetSecurityContext(a1) & 0x4000) == 0 )
    return 0;
  a2[1] = *(_BYTE *)(a1 + 240);
  *a2 = *(_BYTE *)(a1 + 241);
  return 1;
}
