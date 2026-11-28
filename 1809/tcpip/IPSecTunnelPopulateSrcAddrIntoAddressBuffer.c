/*
 * XREFs of IPSecTunnelPopulateSrcAddrIntoAddressBuffer @ 0x1C02472F0
 * Callers:
 *     IPSecSetUpSendDatagram @ 0x1C0246EAC (IPSecSetUpSendDatagram.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C0247314 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecTunnelPopulateSrcAddrIntoAddressBuffer(unsigned int *a1, int a2, __int64 a3, _QWORD *a4)
{
  _OWORD *v4; // r8
  __int64 result; // rax

  v4 = (_OWORD *)(a3 + 4);
  if ( a2 )
  {
    *v4 = *(_OWORD *)a1;
  }
  else
  {
    result = _byteswap_ulong(*a1);
    *(_DWORD *)v4 = result;
  }
  *a4 = v4;
  return result;
}
