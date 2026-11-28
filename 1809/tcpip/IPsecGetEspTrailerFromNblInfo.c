/*
 * XREFs of IPsecGetEspTrailerFromNblInfo @ 0x1C024396C
 * Callers:
 *     IppReceiveEspNbl @ 0x1C0194998 (IppReceiveEspNbl.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 */

char __fastcall IPsecGetEspTrailerFromNblInfo(__int64 a1, _BYTE *a2)
{
  if ( (*(_DWORD *)IpSecGetSecurityContext(a1) & 0x4000) == 0 )
    return 0;
  a2[1] = *(_BYTE *)(a1 + 240);
  *a2 = *(_BYTE *)(a1 + 241);
  return 1;
}
