/*
 * XREFs of IPSecGetFilterFromIPsecIPAddr @ 0x1C017E574
 * Callers:
 *     IpSecEspInitInbound @ 0x1C0185258 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C018549C (IpSecAhInitInbound.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C02399AC (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetFilterFromIPsecIPAddr(_DWORD *a1, __int64 a2, __int64 a3)
{
  int v3; // r9d
  __int64 result; // rax
  __int128 v5; // xmm1

  v3 = 4;
  if ( *a1 == 4 )
  {
    *(_DWORD *)(a3 + 4) = a1[1];
    result = *(unsigned int *)(a2 + 4);
    *(_DWORD *)(a3 + 8) = result;
  }
  else
  {
    v3 = 6;
    v5 = *(_OWORD *)(a2 + 4);
    *(_OWORD *)(a3 + 4) = *(_OWORD *)(a1 + 1);
    *(_OWORD *)(a3 + 20) = v5;
  }
  *(_DWORD *)a3 = v3;
  return result;
}
