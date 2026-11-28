/*
 * XREFs of IPSecSignalTransformCompleteOutbound @ 0x1C02179B4
 * Callers:
 *     IpSecEspCompleteOutbound @ 0x1C0222920 (IpSecEspCompleteOutbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C02237A0 (IpSecAhCompleteOutbound.c)
 * Callees:
 *     IPSecSignalPacketCompleteOutbound @ 0x1C021778C (IPSecSignalPacketCompleteOutbound.c)
 */

__int64 __fastcall IPSecSignalTransformCompleteOutbound(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  int v3; // r9d
  __int64 result; // rax

  v2 = *(_DWORD *)(a2 + 380);
  if ( v2 > *(_DWORD *)(a2 + 384) )
    *(_DWORD *)(a2 + 384) = v2;
  v3 = *(_DWORD *)(a2 + 372);
  if ( v3 == *(_DWORD *)(*(_QWORD *)(a2 + 88) + 184LL) - 1 )
    return IPSecSignalPacketCompleteOutbound(a1, a2);
  result = (unsigned int)(v3 + 1);
  *(_DWORD *)(a2 + 372) = result;
  return result;
}
