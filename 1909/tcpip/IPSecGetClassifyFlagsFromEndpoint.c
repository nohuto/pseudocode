/*
 * XREFs of IPSecGetClassifyFlagsFromEndpoint @ 0x1C024972C
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C019863C (IPSecInitiateTransportKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C019EE0C (IPSecDetermineSaMatchInbound.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C019EEF8 (IPSecDetermineSaMatchOutbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetClassifyFlagsFromEndpoint(__int64 a1)
{
  __int64 result; // rax
  int v2; // ecx

  result = 0LL;
  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 168);
    if ( (v2 & 0x1000000) != 0 || (v2 & 0x4000000) != 0 )
      return 0x8000LL;
  }
  return result;
}
