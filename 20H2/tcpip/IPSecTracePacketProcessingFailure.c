/*
 * XREFs of IPSecTracePacketProcessingFailure @ 0x1C023BBB0
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C0184EE0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C0185100 (IpSecEspDecryptInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0247140 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C02472CC (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C0247730 (IpSecEspProcessOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0247BF0 (IpSecAhCompleteInbound.c)
 *     IpSecAhInitOutbound @ 0x1C0247F30 (IpSecAhInitOutbound.c)
 * Callees:
 *     WPP_SF_sqDD @ 0x1C0180904 (WPP_SF_sqDD.c)
 */

PDEVICE_OBJECT *__fastcall IPSecTracePacketProcessingFailure(const char *a1, __int64 a2, __int64 a3, __int64 a4)
{
  PDEVICE_OBJECT *result; // rax
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v6 = *(_DWORD *)(a4 + 4);
    v5 = *(_DWORD *)(a3 + 216);
    return (PDEVICE_OBJECT *)WPP_SF_sqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a1, a2, v5, v6);
  }
  return result;
}
