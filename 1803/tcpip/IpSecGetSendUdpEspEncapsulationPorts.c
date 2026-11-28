/*
 * XREFs of IpSecGetSendUdpEspEncapsulationPorts @ 0x1C0218B3C
 * Callers:
 *     IppAddUdpEspHeader @ 0x1C0158EF0 (IppAddUdpEspHeader.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 */

__int16 __fastcall IpSecGetSendUdpEspEncapsulationPorts(__int64 a1, _WORD *a2, _WORD *a3)
{
  __int64 v5; // rcx
  __int16 result; // ax

  v5 = *(_QWORD *)(IpSecGetSecurityContext(a1) + 88);
  *a2 = __ROR2__(*(_WORD *)(v5 + 1020), 8);
  result = __ROR2__(*(_WORD *)(v5 + 1022), 8);
  *a3 = result;
  return result;
}
