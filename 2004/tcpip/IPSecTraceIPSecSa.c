/*
 * XREFs of IPSecTraceIPSecSa @ 0x1C0250030
 * Callers:
 *     IPSecAddOutboundSaHndlr @ 0x1C024F668 (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C02500FC (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     WPP_SF_qDd @ 0x1C010036C (WPP_SF_qDd.c)
 *     IPSecTraceFilter @ 0x1C023DBE0 (IPSecTraceFilter.c)
 */

__int64 __fastcall IPSecTraceIPSecSa(__int64 a1)
{
  int v3; // [rsp+20h] [rbp-18h]
  int v4; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 48);
    v3 = *(_DWORD *)(a1 + 8);
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x18u,
      (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids,
      *(_QWORD *)a1,
      v3,
      v4);
  }
  return IPSecTraceFilter((_DWORD *)(a1 + 112));
}
